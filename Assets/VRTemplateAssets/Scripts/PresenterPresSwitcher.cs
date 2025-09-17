using UnityEngine;
using UnityEngine.InputSystem;
using UnityEngine.XR.Interaction.Toolkit;
using UnityEngine.XR.Interaction.Toolkit.Interactables;
using UnityEngine.XR.Interaction.Toolkit.Interactors;
using static UnityEngine.XR.Interaction.Toolkit.Inputs.Haptics.HapticsUtility;
using System.Diagnostics;
using System.IO;

public class PresenterPresSwitcher : MonoBehaviour
{
    public Projektor whiteboardController;
    private ActionBasedController controller;


    void Start()
    {
        var grabInteractable = GetComponent<XRGrabInteractable>();
        if (grabInteractable != null)
        {
            grabInteractable.selectEntered.AddListener(OnGrabbed);
            grabInteractable.selectExited.AddListener(OnReleased);
        }
    }

    void Update()
    {
        // Fallback: trigger via keyboard
        if (Input.GetKeyDown(KeyCode.L))
        {
            TriggerNextImage();
        }
        if (Input.GetKeyDown(KeyCode.C))
        {
            ConvertPPTX();
        }

        // If the object is held and the trigger is pressed
        if (controller != null && controller.activateAction.action.triggered)
        {
            TriggerNextImage();
        }
    }

    private void OnGrabbed(SelectEnterEventArgs args)
    {
        // Try to find an ActionBasedController on the interactor's GameObject
        controller = args.interactorObject.transform.GetComponent<ActionBasedController>();
    }

    private void OnReleased(SelectExitEventArgs args)
    {
        controller = null;
    }

    private void TriggerNextImage()
    {
        if (whiteboardController != null)
        {
            whiteboardController.ShowNextImage();
        }
    }
    public void OnTriggerPressed()
    {
        whiteboardController.ShowNextImage();
    }

    public void ConvertPPTX()
    {
        FindObjectOfType<PPTXToPNG>().ConvertPPTXToPNG();
        whiteboardController.LoadImages();
    }
}