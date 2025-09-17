using UnityEngine;

public class Spawnpoint : MonoBehaviour
{
    public Transform spawnPoint; // Drag your SpawnPoint object here in the Inspector

    void Start()
    {
        if (spawnPoint != null)
        {
            transform.position = spawnPoint.position;
            transform.rotation = spawnPoint.rotation;
        }
        else
        {
            Debug.LogWarning("SpawnPoint not assigned in XRSpawnPoint script!");
        }
    }
}