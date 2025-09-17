using UnityEngine;

public class PositionTell : MonoBehaviour
{
    void Update()
    {
        Debug.Log($"[{gameObject.name}] Position - X: {transform.position.x}, Y: {transform.position.y}, Z: {transform.position.z}");
    }
}
