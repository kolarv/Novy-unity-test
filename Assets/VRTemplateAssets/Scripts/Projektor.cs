using UnityEngine;
using System.IO;
public class Projektor : MonoBehaviour
{
    public Renderer whiteboardRenderer; // Assign the renderer of the whiteboard
    private Texture2D[] images;
    private int currentIndex = 0;
    /*
    void Start()
    {
        // Load all images from the Resources folder
        images = Resources.LoadAll<Texture2D>("Presentation");

        if (images.Length > 0)
        {
            ApplyImage(0);
        }
        else
        {
            Debug.LogWarning("No images found in Resources/Presentation");
        }
    }

    void Update()
    {
        if (Input.GetKeyDown(KeyCode.P))
        {
            ShowNextImage();
        }
    }*/



    void Start()
    {
        LoadImages();
    }

    public void LoadImages()
    {
        string folderPath = Path.Combine(Application.dataPath, "Resources/Presentation");
        string[] files = Directory.GetFiles(folderPath, "*.png");
        images = new Texture2D[files.Length];

        for (int i = 0; i < files.Length; i++)
        {
            byte[] fileData = File.ReadAllBytes(files[i]);
            Texture2D tex = new Texture2D(2, 2);
            tex.LoadImage(fileData);
            images[i] = tex;
        }

        if (images.Length > 0)
        {
            ApplyImage(0);
        }
        else
        {
            Debug.LogWarning("No images found in " + folderPath);
        }
    }

    public void ShowNextImage()
    {
        if (images.Length == 0) return;

        currentIndex = (currentIndex + 1) % images.Length;
        ApplyImage(currentIndex);
    }

    void ApplyImage(int index)
    {
        whiteboardRenderer.material.mainTexture = images[index];
    }
}