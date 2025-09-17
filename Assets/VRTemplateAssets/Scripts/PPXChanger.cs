using System.Collections;
using System.Collections.Generic;
using UnityEngine;

public class PPXChanger : MonoBehaviour
{
    // Start is called before the first frame update
    Material m_Material;
    void Start()
    {
        m_Material = GetComponent<Renderer>().material;
        print("Materials " + Resources.FindObjectsOfTypeAll(typeof(Material)).Length);
    }

    // Update is called once per frame
    void Update()
    {
        
    }
}
