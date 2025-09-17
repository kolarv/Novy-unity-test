#include "pch-cpp.hpp"





template <typename R, typename T1, typename T2>
struct VirtualFuncInvoker2
{
	typedef R (*Func)(void*, T1, T2, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct VirtualFuncInvoker4
{
	typedef R (*Func)(void*, T1, T2, T3, T4, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3, T4 p4)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, p3, p4, invokeData.method);
	}
};
template <typename T1, typename T2, typename T3>
struct InterfaceActionInvoker3
{
	typedef void (*Action)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1, typename T2>
struct InterfaceFuncInvoker2
{
	typedef R (*Func)(void*, T1, T2, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3>
struct InterfaceFuncInvoker3
{
	typedef R (*Func)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E;
struct ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793;
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
struct LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF;
struct LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94;
struct LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906;
struct LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343;
struct LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D;
struct LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
struct LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6;
struct LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497;

IL2CPP_EXTERN_C RuntimeClass* ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteralEF11A15273D971DF91C5DC8F64E9B3E9332C093C;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4BlockDecoder_Decode_m25693F421533FD0632758FD59FA8385513D88177_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4BlockDecoder_Drain_m51CE12B91BBC670D00B3FBE487412B4891C999A5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4BlockDecoder_Inject_m7892E98A782CA7AD4691BEC5FB0B06E0C7C55EBF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4BlockDecoder_Peek_m67C87ED3E67BDCB9D3D749D4A91EB8EC44444F96_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4ChainDecoder_Decode_m451CB082F8C935750F1FFDBF52A40D46B9B8563E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4ChainDecoder_Drain_mA30EB61DD52ADA72CF4AD9D58B0C569C27FF09D5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4ChainDecoder_Inject_m3E0CC2A906F763436B2F7B7B0D6F71DD7135CB82_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4ChainDecoder_Peek_m67C15C882C0E5E0A8D5447E2348CE35C0BECFF1D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* LZ4EncoderBase_Encode_mF5BE89B6885E93B657E81A02A480EC5FCA4564ED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PinnedMemory_Alloc_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_mDE6CEB596768DCF1AC1A0C91123F16A1F487B377_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PinnedMemory_Alloc_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_mEB816FC19062C2165154C6680B086A36A37D19B4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PinnedMemory_Alloc_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m5F64DC5B63EB62AFC9F76E712654CB067FD59AFE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_RuntimeMethod_var;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;
struct LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6;
struct LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497;

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CPrivateImplementationDetailsU3E_t0B5DFCABBFA45BA092D42199AC52125664F63FD6  : public RuntimeObject
{
};
struct LZ4Decoder_t0BC0544E480877F67006E16D34B9B4BDA5CDEA6E  : public RuntimeObject
{
};
struct LZ4Encoder_t41954A0A466C15420E723C80E18BF5835C105883  : public RuntimeObject
{
};
struct LZ4EncoderExtensions_t465E7EA7B23B547E13BFAEF04A1361A000A0829B  : public RuntimeObject
{
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5  : public RuntimeObject
{
	int32_t ____disposed;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3 
{
	int64_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
#pragma pack(push, tp, 1)
struct __StaticArrayInitTypeSizeU3D128_tC773B985E53AB0FF4EAE2518E7D9A5E7061A6EF1 
{
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t __StaticArrayInitTypeSizeU3D128_tC773B985E53AB0FF4EAE2518E7D9A5E7061A6EF1__padding[128];
	};
};
#pragma pack(pop, tp)
#pragma pack(push, tp, 1)
struct __StaticArrayInitTypeSizeU3D256_tA1E2F1D2FD3A8BD975D3893A7CCA250FDCAC105D 
{
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t __StaticArrayInitTypeSizeU3D256_tA1E2F1D2FD3A8BD975D3893A7CCA250FDCAC105D__padding[256];
	};
};
#pragma pack(pop, tp)
#pragma pack(push, tp, 1)
struct __StaticArrayInitTypeSizeU3D32_t2EDFF9BC7071E0341068A663E5DBB548A874A6B7 
{
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t __StaticArrayInitTypeSizeU3D32_t2EDFF9BC7071E0341068A663E5DBB548A874A6B7__padding[32];
	};
};
#pragma pack(pop, tp)
struct LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83 
{
	uint8_t* ___externalDict;
	uint32_t ___extDictSize;
	uint8_t* ___prefixEnd;
	uint32_t ___prefixSize;
};
struct U3CchainTableU3Ee__FixedBuffer_t6736C9365A16AF8B9416B33A8CB1F86E81E44AC8 
{
	union
	{
		struct
		{
			uint16_t ___FixedElementField;
		};
		uint8_t U3CchainTableU3Ee__FixedBuffer_t6736C9365A16AF8B9416B33A8CB1F86E81E44AC8__padding[131072];
	};
};
struct U3ChashTableU3Ee__FixedBuffer_tD5AC81CDEBAFF8B416343FAF5D26D8025323357C 
{
	union
	{
		struct
		{
			uint32_t ___FixedElementField;
		};
		uint8_t U3ChashTableU3Ee__FixedBuffer_tD5AC81CDEBAFF8B416343FAF5D26D8025323357C__padding[131072];
	};
};
struct U3ChashTableU3Ee__FixedBuffer_t5A7E12DEF019DDAEEE2A5D8E3A25622AFA7FD4B6 
{
	union
	{
		struct
		{
			uint32_t ___FixedElementField;
		};
		uint8_t U3ChashTableU3Ee__FixedBuffer_t5A7E12DEF019DDAEEE2A5D8E3A25622AFA7FD4B6__padding[16384];
	};
};
struct ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC 
{
	intptr_t ____value;
};
struct EncoderAction_t7B807949A4D427A229D9CEA6E73B26A9E5948C3F 
{
	int32_t ___value__;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC 
{
	intptr_t ___handle;
};
struct LZ4Level_tE19EEE6513D15652804429AAD1AE1CCDA0DA77C3 
{
	int32_t ___value__;
};
struct LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6 
{
	U3ChashTableU3Ee__FixedBuffer_tD5AC81CDEBAFF8B416343FAF5D26D8025323357C ___hashTable;
	U3CchainTableU3Ee__FixedBuffer_t6736C9365A16AF8B9416B33A8CB1F86E81E44AC8 ___chainTable;
	uint8_t* ___end;
	uint8_t* ___base;
	uint8_t* ___dictBase;
	uint32_t ___dictLimit;
	uint32_t ___lowLimit;
	uint32_t ___nextToUpdate;
	int16_t ___compressionLevel;
	bool ___favorDecSpeed;
	bool ___dirty;
	LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* ___dictCtx;
};
struct LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_marshaled_pinvoke
{
	U3ChashTableU3Ee__FixedBuffer_tD5AC81CDEBAFF8B416343FAF5D26D8025323357C ___hashTable;
	U3CchainTableU3Ee__FixedBuffer_t6736C9365A16AF8B9416B33A8CB1F86E81E44AC8 ___chainTable;
	uint8_t* ___end;
	uint8_t* ___base;
	uint8_t* ___dictBase;
	uint32_t ___dictLimit;
	uint32_t ___lowLimit;
	uint32_t ___nextToUpdate;
	int16_t ___compressionLevel;
	int32_t ___favorDecSpeed;
	int32_t ___dirty;
	LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* ___dictCtx;
};
struct LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_marshaled_com
{
	U3ChashTableU3Ee__FixedBuffer_tD5AC81CDEBAFF8B416343FAF5D26D8025323357C ___hashTable;
	U3CchainTableU3Ee__FixedBuffer_t6736C9365A16AF8B9416B33A8CB1F86E81E44AC8 ___chainTable;
	uint8_t* ___end;
	uint8_t* ___base;
	uint8_t* ___dictBase;
	uint32_t ___dictLimit;
	uint32_t ___lowLimit;
	uint32_t ___nextToUpdate;
	int16_t ___compressionLevel;
	int32_t ___favorDecSpeed;
	int32_t ___dirty;
	LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* ___dictCtx;
};
struct tableType_t_t6CD4378E8B85C8F3CEF95DB082BBAD9B20951A2D 
{
	int32_t ___value__;
};
struct ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D 
{
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC ____pointer;
	int32_t ____length;
};
struct Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 
{
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC ____pointer;
	int32_t ____length;
};
struct PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF 
{
	uint8_t* ____pointer;
	GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC ____handle;
	int32_t ____size;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497 
{
	U3ChashTableU3Ee__FixedBuffer_t5A7E12DEF019DDAEEE2A5D8E3A25622AFA7FD4B6 ___hashTable;
	uint32_t ___currentOffset;
	bool ___dirty;
	int32_t ___tableType;
	uint8_t* ___dictionary;
	LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* ___dictCtx;
	uint32_t ___dictSize;
};
struct LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_marshaled_pinvoke
{
	U3ChashTableU3Ee__FixedBuffer_t5A7E12DEF019DDAEEE2A5D8E3A25622AFA7FD4B6 ___hashTable;
	uint32_t ___currentOffset;
	int32_t ___dirty;
	int32_t ___tableType;
	uint8_t* ___dictionary;
	LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* ___dictCtx;
	uint32_t ___dictSize;
};
struct LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_marshaled_com
{
	U3ChashTableU3Ee__FixedBuffer_t5A7E12DEF019DDAEEE2A5D8E3A25622AFA7FD4B6 ___hashTable;
	uint32_t ___currentOffset;
	int32_t ___dirty;
	int32_t ___tableType;
	uint8_t* ___dictionary;
	LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* ___dictCtx;
	uint32_t ___dictSize;
};
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF  : public UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5
{
	PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF ____outputBufferPin;
	int32_t ____outputLength;
	int32_t ____outputIndex;
	int32_t ____blockSize;
};
struct LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906  : public UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5
{
	PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF ____outputBufferPin;
	PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF ____contextPin;
	int32_t ____blockSize;
	int32_t ____outputLength;
	int32_t ____outputIndex;
};
struct LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343  : public UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5
{
	PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF ____inputBufferPin;
	int32_t ____inputLength;
	int32_t ____blockSize;
	int32_t ____inputIndex;
	int32_t ____inputPointer;
};
struct LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94  : public LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343
{
	int32_t ____level;
};
struct LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D  : public LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343
{
	PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF ____contextPin;
};
struct LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF  : public LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343
{
	PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF ____contextPin;
};
struct U3CPrivateImplementationDetailsU3E_t0B5DFCABBFA45BA092D42199AC52125664F63FD6_StaticFields
{
	__StaticArrayInitTypeSizeU3D128_tC773B985E53AB0FF4EAE2518E7D9A5E7061A6EF1 ___168A802D5149EF4DCF86752E588ECEE8C3D853455914AB3446460A7E786B04E1;
	__StaticArrayInitTypeSizeU3D256_tA1E2F1D2FD3A8BD975D3893A7CCA250FDCAC105D ___7712F30D902A66E2BF63A8A5A0087D0D1060078C101ACCCD0D70FA11C00AC4D5;
	__StaticArrayInitTypeSizeU3D32_t2EDFF9BC7071E0341068A663E5DBB548A874A6B7 ___8BE9CDC60993550CA8DA08387BFD90BAF6D8D6721AF66657A9ADCD9AA16BECA6;
	__StaticArrayInitTypeSizeU3D32_t2EDFF9BC7071E0341068A663E5DBB548A874A6B7 ___986ACAC12308F3ECBFE712DC0604455BCA3C8EC2E79B201A4FAC4E99DD45DF7E;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_StaticFields
{
	int32_t ___U3CMaxPooledSizeU3Ek__BackingField;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
};


IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_gshared_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PinnedMemory_Alloc_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_mDE6CEB596768DCF1AC1A0C91123F16A1F487B377_gshared (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* ___0_memory, bool ___1_zero, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57_gshared (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_gshared (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_gshared_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_gshared_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_gshared_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PinnedMemory_Alloc_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m5F64DC5B63EB62AFC9F76E712654CB067FD59AFE_gshared (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* ___0_memory, bool ___1_zero, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_gshared_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PinnedMemory_Alloc_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_mEB816FC19062C2165154C6680B086A36A37D19B4_gshared (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* ___0_memory, bool ___1_zero, const RuntimeMethod* method) ;

IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint8_t* PinnedMemory_get_Pointer_m4189A355708FC26AA81202606183065B6852DDA5_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnmanagedResources__ctor_mC61FD073865FB77C43A96BDEA00AA16DCC4CEEAA (UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF (int32_t ___0_val1, int32_t ___1_val2, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Mem_RoundUp_mC8AF34452FA058367333A3E09A5AFC7CC99ECE2F_inline (int32_t ___0_value, int32_t ___1_step, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PinnedMemory_Alloc_m34C10671044F272F12FDDA959DD321355354759D (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* ___0_memory, int32_t ___1_size, bool ___2_zero, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E (UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4BlockDecoder_get_OutputBuffer_m915B787A770B38CFFDB365F8BB0202B734CFA88F (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4Codec_Decode_m4A3D14427B211AA2B948EB25AB6C25154721D287 (uint8_t* ___0_source, int32_t ___1_sourceLength, uint8_t* ___2_target, int32_t ___3_targetLength, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline (uint8_t* ___0_target, uint8_t* ___1_source, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnmanagedResources_ReleaseUnmanaged_m8CCD1F89898FDD0D9556D98E3DBC241C06644F32 (UnmanagedResources_t8334C375C7876EE0D3FF4579831A6ABE933665A5* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PinnedMemory_Free_mEDBCF7EB216BBB4F4E2DEBC81F515C3C57DB4993 (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderBase__ctor_m0C63FEEE505D8A357D20D312D44DDDAD1B916334 (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, bool ___0_chaining, int32_t ___1_blockSize, int32_t ___2_extraBlocks, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4Codec_Encode_mFAD27B9F2F01FDCAB6300885922150B125979CFC (uint8_t* ___0_source, int32_t ___1_sourceLength, uint8_t* ___2_target, int32_t ___3_targetLength, int32_t ___4_level, const RuntimeMethod* method) ;
inline LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method)
{
	return ((  LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* (*) (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*, const RuntimeMethod*))PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_gshared_inline)(__this, method);
}
inline void PinnedMemory_Alloc_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_mDE6CEB596768DCF1AC1A0C91123F16A1F487B377 (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* ___0_memory, bool ___1_zero, const RuntimeMethod* method)
{
	((  void (*) (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*, bool, const RuntimeMethod*))PinnedMemory_Alloc_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_mDE6CEB596768DCF1AC1A0C91123F16A1F487B377_gshared)(___0_memory, ___1_zero, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4ChainDecoder_Prepare_m90BF1C8590C02DBF8372825D3E6839AA67F68A13 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_blockSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_DecodeBlock_mB4C7F32205876FBAC3E92DF77F47CAC6691C2CD9 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, uint8_t* ___0_source, int32_t ___1_sourceLength, uint8_t* ___2_target, int32_t ___3_targetLength, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_ApplyDict_mAD93A8422B392891B0B5C25AF3C6BFF7946D713D (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Math_Min_m53C488772A34D53917BCA2A491E79A0A5356ED52 (int32_t ___0_val1, int32_t ___1_val2, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_CopyDict_m893E95E84332A56FBD987DBD4BDE15656CC44BC8 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* LZ4ChainDecoder_get_Context_mBD98E851B5C42D7B825156E8D3ADE8F520FC4719 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LL_LZ4_setStreamDecode_m2C1179AEF6DE9E38B75C6144AE376A516338ECD2 (LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* ___0_LZ4_streamDecode, uint8_t* ___1_dictionary, int32_t ___2_dictSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR int32_t LLxx_LZ4_decompress_safe_continue_m3164A5FA44FAF1A885DEEFEFD6D914C6CD22DDDB (LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* ___0_context, uint8_t* ___1_source, uint8_t* ___2_target, int32_t ___3_sourceLength, int32_t ___4_targetLength, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Decoder_CreateChainDecoder_m1A443841CCC84850A77F4478A8F6777AC2698BAF (int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Decoder_CreateBlockDecoder_m0EE65867F602CAF19FA9A37F3210FCD7004BE70B (int32_t ___0_blockSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4ChainDecoder__ctor_mDD11307D72C18D18E20B80088D9A7628ACE76A95 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4BlockDecoder__ctor_m8F802796AEFF2C306FB0171BFFAF1FB04A4939CE (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, int32_t ___0_blockSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Encoder_CreateHighEncoder_m32F3BC46171789ED7ACDB7848A6DB056B1FB7A6F (int32_t ___0_level, int32_t ___1_blockSize, int32_t ___2_extraBlocks, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Encoder_CreateFastEncoder_mC7B77BDDF9338E5C0C219ADCFDFE809C4A9A250D (int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Encoder_CreateBlockEncoder_m08CEEE8A9540B6BEE7A10E584238898B415A5879 (int32_t ___0_level, int32_t ___1_blockSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4BlockEncoder__ctor_mEC0E14D2F2A0D1A12C7E6C91743753CCBD9C349F (LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94* __this, int32_t ___0_level, int32_t ___1_blockSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4FastChainEncoder__ctor_m0CB2616067C82CE2C3AA66F9E1B9357EC14B8E1C (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* __this, int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4HighChainEncoder__ctor_m4BA63E48B473B5A9B4F64E19AA3FD3835D88FAC1 (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* __this, int32_t ___0_level, int32_t ___1_blockSize, int32_t ___2_extraBlocks, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4EncoderBase_get_InputBuffer_m536A88E1C2FD8936FDF92AB83906991B49BD357C (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderBase_Commit_m5D8DCF78F7D4C06EDFC7337F382BE8E55B0195CF (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Topup_m8C6FAB6B3E8D100C16B577EF518E7EBD7554AE7F (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_source, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Encode_m8A2B1E944B78EFF3E71B43B73AF21AD250119692 (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_target, int32_t ___2_offset, int32_t ___3_length, bool ___4_allowCopy, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_FlushAndEncode_m93244D28A27A854020487A9603249E35CD6C5B40 (RuntimeObject* ___0_encoder, uint8_t* ___1_target, int32_t ___2_targetLength, bool ___3_forceEncode, bool ___4_allowCopy, int32_t ___5_loaded, int32_t* ___6_encoded, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_TopupAndEncode_mDFFDBD2A6D48AF9664CCDCFA76DB8CF1B5C895F6 (RuntimeObject* ___0_encoder, uint8_t* ___1_source, int32_t ___2_sourceLength, uint8_t* ___3_target, int32_t ___4_targetLength, bool ___5_forceEncode, bool ___6_allowCopy, int32_t* ___7_loaded, int32_t* ___8_encoded, const RuntimeMethod* method) ;
inline uint8_t* ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57 (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, const RuntimeMethod* method)
{
	return ((  uint8_t* (*) (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D*, const RuntimeMethod*))ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57_gshared)(__this, method);
}
inline uint8_t* Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, const RuntimeMethod* method)
{
	return ((  uint8_t* (*) (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305*, const RuntimeMethod*))Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_gshared)(__this, method);
}
inline int32_t ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D*, const RuntimeMethod*))ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_gshared_inline)(__this, method);
}
inline int32_t Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305*, const RuntimeMethod*))Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_gshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool LZ4EncoderExtensions_DecodeAndDrain_mA92F87AE88F2BDDAE16672F4A3FF7401A1189847 (RuntimeObject* ___0_decoder, uint8_t* ___1_source, int32_t ___2_sourceLength, uint8_t* ___3_target, int32_t ___4_targetLength, int32_t* ___5_decoded, const RuntimeMethod* method) ;
inline LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method)
{
	return ((  LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* (*) (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*, const RuntimeMethod*))PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_gshared_inline)(__this, method);
}
inline void PinnedMemory_Alloc_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m5F64DC5B63EB62AFC9F76E712654CB067FD59AFE (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* ___0_memory, bool ___1_zero, const RuntimeMethod* method)
{
	((  void (*) (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*, bool, const RuntimeMethod*))PinnedMemory_Alloc_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m5F64DC5B63EB62AFC9F76E712654CB067FD59AFE_gshared)(___0_memory, ___1_zero, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderBase_ReleaseUnmanaged_m7FDADC86AB43E37F7B674643E201B8CB0D881A55 (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* LZ4FastChainEncoder_get_Context_m3C43FAD21220A0B408D441B5CFF3C33E849F5D10 (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR int32_t LLxx_LZ4_compress_fast_continue_m6D928E7BDC4D52EC2CB69F293E388874244A0D10 (LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* ___0_context, uint8_t* ___1_source, uint8_t* ___2_target, int32_t ___3_sourceLength, int32_t ___4_targetLength, int32_t ___5_acceleration, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LL_LZ4_saveDict_mD246DF12474146A72485AE8E11818C62C7CF0D76 (LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* ___0_LZ4_dict, uint8_t* ___1_safeBuffer, int32_t ___2_dictSize, const RuntimeMethod* method) ;
inline LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method)
{
	return ((  LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* (*) (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*, const RuntimeMethod*))PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_gshared_inline)(__this, method);
}
inline void PinnedMemory_Alloc_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_mEB816FC19062C2165154C6680B086A36A37D19B4 (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* ___0_memory, bool ___1_zero, const RuntimeMethod* method)
{
	((  void (*) (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*, bool, const RuntimeMethod*))PinnedMemory_Alloc_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_mEB816FC19062C2165154C6680B086A36A37D19B4_gshared)(___0_memory, ___1_zero, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* LZ4HighChainEncoder_get_Context_mEADA0D1AEEE3E601D6E883F6CDD1F5CD8BBC40FC (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* LL_LZ4_initStreamHC_mE3B709F18ECBB51BA8875DA37F499DCF3CF54589 (LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* ___0_stream, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LL_LZ4_resetStreamHC_fast_m585120F8027F9ECEBFB292AB6D365D6C2002BFC6 (LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* ___0_LZ4_streamHCPtr, int32_t ___1_compressionLevel, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR int32_t LLxx_LZ4_compress_HC_continue_m36936AFC6D51FBDA0C85D8586B2EF74149292FDE (LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* ___0_context, uint8_t* ___1_source, uint8_t* ___2_target, int32_t ___3_sourceLength, int32_t ___4_targetLength, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LL_LZ4_saveDictHC_m9826A48FA1ED2E021BEC45337B792B3C9631333B (LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* ___0_LZ4_streamHCPtr, uint8_t* ___1_safeBuffer, int32_t ___2_dictSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_MemoryCopy_mC1717FCF88DEBC2DAEA8B51C352628F4D2402F69 (void* ___0_source, void* ___1_destination, int64_t ___2_destinationSizeInBytes, int64_t ___3_sourceBytesToCopy, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4BlockDecoder_get_OutputBuffer_m915B787A770B38CFFDB365F8BB0202B734CFA88F (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____outputBufferPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		uint8_t* L_1;
		L_1 = PinnedMemory_get_Pointer_m4189A355708FC26AA81202606183065B6852DDA5_inline(L_0, NULL);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4BlockDecoder__ctor_m8F802796AEFF2C306FB0171BFFAF1FB04A4939CE (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, int32_t ___0_blockSize, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		UnmanagedResources__ctor_mC61FD073865FB77C43A96BDEA00AA16DCC4CEEAA(__this, NULL);
		int32_t L_0 = ___0_blockSize;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_1;
		L_1 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_0, ((int32_t)1024), NULL);
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		int32_t L_2;
		L_2 = Mem_RoundUp_mC8AF34452FA058367333A3E09A5AFC7CC99ECE2F_inline(L_1, ((int32_t)1024), NULL);
		___0_blockSize = L_2;
		int32_t L_3 = ___0_blockSize;
		__this->____blockSize = L_3;
		int32_t L_4 = __this->____blockSize;
		__this->____outputLength = ((int32_t)il2cpp_codegen_add(L_4, 8));
		__this->____outputIndex = 0;
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_5 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____outputBufferPin);
		int32_t L_6 = __this->____outputLength;
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Alloc_m34C10671044F272F12FDDA959DD321355354759D(L_5, ((int32_t)il2cpp_codegen_add(L_6, 8)), (bool)0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4BlockDecoder_get_BlockSize_mB565E66D7751DA175FFFC9A2ED8CF4846F4BE1DC (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____blockSize;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4BlockDecoder_get_BytesReady_m46B2BE9715D1E470E12D46AC63B83AAFA88AF9CC (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____outputIndex;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4BlockDecoder_Decode_m25693F421533FD0632758FD59FA8385513D88177 (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, uint8_t* ___0_source, int32_t ___1_length, int32_t ___2_blockSize, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E(__this, NULL);
		int32_t L_0 = ___2_blockSize;
		if ((((int32_t)L_0) > ((int32_t)0)))
		{
			goto IL_0012;
		}
	}
	{
		int32_t L_1 = __this->____blockSize;
		___2_blockSize = L_1;
	}

IL_0012:
	{
		int32_t L_2 = ___2_blockSize;
		int32_t L_3 = __this->____blockSize;
		if ((((int32_t)L_2) <= ((int32_t)L_3)))
		{
			goto IL_0021;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_4 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_4, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4BlockDecoder_Decode_m25693F421533FD0632758FD59FA8385513D88177_RuntimeMethod_var)));
	}

IL_0021:
	{
		uint8_t* L_5 = ___0_source;
		int32_t L_6 = ___1_length;
		uint8_t* L_7;
		L_7 = LZ4BlockDecoder_get_OutputBuffer_m915B787A770B38CFFDB365F8BB0202B734CFA88F(__this, NULL);
		int32_t L_8 = __this->____outputLength;
		int32_t L_9;
		L_9 = LZ4Codec_Decode_m4A3D14427B211AA2B948EB25AB6C25154721D287(L_5, L_6, L_7, L_8, NULL);
		V_0 = L_9;
		int32_t L_10 = V_0;
		if ((((int32_t)L_10) >= ((int32_t)0)))
		{
			goto IL_003f;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_11 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_11, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4BlockDecoder_Decode_m25693F421533FD0632758FD59FA8385513D88177_RuntimeMethod_var)));
	}

IL_003f:
	{
		int32_t L_12 = V_0;
		__this->____outputIndex = L_12;
		int32_t L_13 = __this->____outputIndex;
		return L_13;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4BlockDecoder_Inject_m7892E98A782CA7AD4691BEC5FB0B06E0C7C55EBF (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, uint8_t* ___0_source, int32_t ___1_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E(__this, NULL);
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) > ((int32_t)0)))
		{
			goto IL_0015;
		}
	}
	{
		int32_t L_1 = 0;
		V_0 = L_1;
		__this->____outputIndex = L_1;
		int32_t L_2 = V_0;
		return L_2;
	}

IL_0015:
	{
		int32_t L_3 = ___1_length;
		int32_t L_4 = __this->____outputLength;
		if ((((int32_t)L_3) <= ((int32_t)L_4)))
		{
			goto IL_0024;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_5 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4BlockDecoder_Inject_m7892E98A782CA7AD4691BEC5FB0B06E0C7C55EBF_RuntimeMethod_var)));
	}

IL_0024:
	{
		uint8_t* L_6;
		L_6 = LZ4BlockDecoder_get_OutputBuffer_m915B787A770B38CFFDB365F8BB0202B734CFA88F(__this, NULL);
		uint8_t* L_7 = ___0_source;
		int32_t L_8 = ___1_length;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(L_6, L_7, L_8, NULL);
		int32_t L_9 = ___1_length;
		__this->____outputIndex = L_9;
		int32_t L_10 = ___1_length;
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4BlockDecoder_Drain_m51CE12B91BBC670D00B3FBE487412B4891C999A5 (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, uint8_t* ___0_target, int32_t ___1_offset, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E(__this, NULL);
		int32_t L_0 = __this->____outputIndex;
		int32_t L_1 = ___1_offset;
		___1_offset = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___1_offset;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_0023;
		}
	}
	{
		int32_t L_3 = ___2_length;
		if ((((int32_t)L_3) < ((int32_t)0)))
		{
			goto IL_0023;
		}
	}
	{
		int32_t L_4 = ___1_offset;
		int32_t L_5 = ___2_length;
		int32_t L_6 = __this->____outputIndex;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) <= ((int32_t)L_6)))
		{
			goto IL_0029;
		}
	}

IL_0023:
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_7 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_7, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4BlockDecoder_Drain_m51CE12B91BBC670D00B3FBE487412B4891C999A5_RuntimeMethod_var)));
	}

IL_0029:
	{
		uint8_t* L_8 = ___0_target;
		uint8_t* L_9;
		L_9 = LZ4BlockDecoder_get_OutputBuffer_m915B787A770B38CFFDB365F8BB0202B734CFA88F(__this, NULL);
		int32_t L_10 = ___1_offset;
		int32_t L_11 = ___2_length;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(L_8, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_9, L_10)), L_11, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4BlockDecoder_Peek_m67C87ED3E67BDCB9D3D749D4A91EB8EC44444F96 (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, int32_t ___0_offset, const RuntimeMethod* method) 
{
	{
		UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E(__this, NULL);
		int32_t L_0 = __this->____outputIndex;
		int32_t L_1 = ___0_offset;
		___0_offset = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_offset;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_001d;
		}
	}
	{
		int32_t L_3 = ___0_offset;
		int32_t L_4 = __this->____outputIndex;
		if ((((int32_t)L_3) <= ((int32_t)L_4)))
		{
			goto IL_0023;
		}
	}

IL_001d:
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_5 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4BlockDecoder_Peek_m67C87ED3E67BDCB9D3D749D4A91EB8EC44444F96_RuntimeMethod_var)));
	}

IL_0023:
	{
		uint8_t* L_6;
		L_6 = LZ4BlockDecoder_get_OutputBuffer_m915B787A770B38CFFDB365F8BB0202B734CFA88F(__this, NULL);
		int32_t L_7 = ___0_offset;
		return ((uint8_t*)il2cpp_codegen_add((intptr_t)L_6, L_7));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4BlockDecoder_ReleaseUnmanaged_mA7C6CCAF378AEB22BE72AA4EF10C6C67DC8DE213 (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		UnmanagedResources_ReleaseUnmanaged_m8CCD1F89898FDD0D9556D98E3DBC241C06644F32(__this, NULL);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____outputBufferPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Free_mEDBCF7EB216BBB4F4E2DEBC81F515C3C57DB4993(L_0, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4BlockEncoder__ctor_mEC0E14D2F2A0D1A12C7E6C91743753CCBD9C349F (LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94* __this, int32_t ___0_level, int32_t ___1_blockSize, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___1_blockSize;
		LZ4EncoderBase__ctor_m0C63FEEE505D8A357D20D312D44DDDAD1B916334(__this, (bool)0, L_0, 0, NULL);
		int32_t L_1 = ___0_level;
		__this->____level = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4BlockEncoder_EncodeBlock_m07651A48A6EB1BA968BAA55809F48DF9F68361BD (LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94* __this, uint8_t* ___0_source, int32_t ___1_sourceLength, uint8_t* ___2_target, int32_t ___3_targetLength, const RuntimeMethod* method) 
{
	{
		uint8_t* L_0 = ___0_source;
		int32_t L_1 = ___1_sourceLength;
		uint8_t* L_2 = ___2_target;
		int32_t L_3 = ___3_targetLength;
		int32_t L_4 = __this->____level;
		int32_t L_5;
		L_5 = LZ4Codec_Encode_mFAD27B9F2F01FDCAB6300885922150B125979CFC(L_0, L_1, L_2, L_3, L_4, NULL);
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4BlockEncoder_CopyDict_m75979AE49A6BD3A4C95DBBFB1F20E2AF858331B9 (LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94* __this, uint8_t* ___0_target, int32_t ___1_dictionaryLength, const RuntimeMethod* method) 
{
	{
		return 0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____outputBufferPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		uint8_t* L_1;
		L_1 = PinnedMemory_get_Pointer_m4189A355708FC26AA81202606183065B6852DDA5_inline(L_0, NULL);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* LZ4ChainDecoder_get_Context_mBD98E851B5C42D7B825156E8D3ADE8F520FC4719 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* L_1;
		L_1 = PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_inline(L_0, PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_RuntimeMethod_var);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4ChainDecoder__ctor_mDD11307D72C18D18E20B80088D9A7628ACE76A95 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_Alloc_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_mDE6CEB596768DCF1AC1A0C91123F16A1F487B377_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		UnmanagedResources__ctor_mC61FD073865FB77C43A96BDEA00AA16DCC4CEEAA(__this, NULL);
		int32_t L_0 = ___0_blockSize;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_1;
		L_1 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_0, ((int32_t)1024), NULL);
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		int32_t L_2;
		L_2 = Mem_RoundUp_mC8AF34452FA058367333A3E09A5AFC7CC99ECE2F_inline(L_1, ((int32_t)1024), NULL);
		___0_blockSize = L_2;
		int32_t L_3 = ___1_extraBlocks;
		int32_t L_4;
		L_4 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_3, 0, NULL);
		___1_extraBlocks = L_4;
		int32_t L_5 = ___0_blockSize;
		__this->____blockSize = L_5;
		int32_t L_6 = ___1_extraBlocks;
		int32_t L_7 = __this->____blockSize;
		__this->____outputLength = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(((int32_t)65536), ((int32_t)il2cpp_codegen_multiply(((int32_t)il2cpp_codegen_add(1, L_6)), L_7)))), ((int32_t)32)));
		__this->____outputIndex = 0;
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_8 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Alloc_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_mDE6CEB596768DCF1AC1A0C91123F16A1F487B377(L_8, (bool)1, PinnedMemory_Alloc_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_mDE6CEB596768DCF1AC1A0C91123F16A1F487B377_RuntimeMethod_var);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_9 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____outputBufferPin);
		int32_t L_10 = __this->____outputLength;
		PinnedMemory_Alloc_m34C10671044F272F12FDDA959DD321355354759D(L_9, ((int32_t)il2cpp_codegen_add(L_10, 8)), (bool)0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_get_BlockSize_mECC0D70E21DA14F7AC992086FA7BA5A412AC6B47 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____blockSize;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_get_BytesReady_mDE25D146F81412F27C8BDE0651BFAD2051F10A45 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____outputIndex;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_Decode_m451CB082F8C935750F1FFDBF52A40D46B9B8563E (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, uint8_t* ___0_source, int32_t ___1_length, int32_t ___2_blockSize, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = ___2_blockSize;
		if ((((int32_t)L_0) > ((int32_t)0)))
		{
			goto IL_000c;
		}
	}
	{
		int32_t L_1 = __this->____blockSize;
		___2_blockSize = L_1;
	}

IL_000c:
	{
		int32_t L_2 = ___2_blockSize;
		LZ4ChainDecoder_Prepare_m90BF1C8590C02DBF8372825D3E6839AA67F68A13(__this, L_2, NULL);
		uint8_t* L_3 = ___0_source;
		int32_t L_4 = ___1_length;
		uint8_t* L_5;
		L_5 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		int32_t L_6 = __this->____outputIndex;
		int32_t L_7 = ___2_blockSize;
		int32_t L_8;
		L_8 = LZ4ChainDecoder_DecodeBlock_mB4C7F32205876FBAC3E92DF77F47CAC6691C2CD9(__this, L_3, L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7, NULL);
		V_0 = L_8;
		int32_t L_9 = V_0;
		if ((((int32_t)L_9) >= ((int32_t)0)))
		{
			goto IL_0034;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_10 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_10, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_10, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4ChainDecoder_Decode_m451CB082F8C935750F1FFDBF52A40D46B9B8563E_RuntimeMethod_var)));
	}

IL_0034:
	{
		int32_t L_11 = __this->____outputIndex;
		int32_t L_12 = V_0;
		__this->____outputIndex = ((int32_t)il2cpp_codegen_add(L_11, L_12));
		int32_t L_13 = V_0;
		return L_13;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_Inject_m3E0CC2A906F763436B2F7B7B0D6F71DD7135CB82 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, uint8_t* ___0_source, int32_t ___1_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) > ((int32_t)0)))
		{
			goto IL_0006;
		}
	}
	{
		return 0;
	}

IL_0006:
	{
		int32_t L_1 = ___1_length;
		int32_t L_2 = __this->____blockSize;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_3;
		L_3 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_2, ((int32_t)65536), NULL);
		if ((((int32_t)L_1) <= ((int32_t)L_3)))
		{
			goto IL_001f;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_4 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_4, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4ChainDecoder_Inject_m3E0CC2A906F763436B2F7B7B0D6F71DD7135CB82_RuntimeMethod_var)));
	}

IL_001f:
	{
		uint8_t* L_5;
		L_5 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		V_0 = L_5;
		int32_t L_6 = __this->____outputIndex;
		int32_t L_7 = ___1_length;
		int32_t L_8 = __this->____outputLength;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_6, L_7))) >= ((int32_t)L_8)))
		{
			goto IL_005b;
		}
	}
	{
		uint8_t* L_9 = V_0;
		int32_t L_10 = __this->____outputIndex;
		uint8_t* L_11 = ___0_source;
		int32_t L_12 = ___1_length;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(((uint8_t*)il2cpp_codegen_add((intptr_t)L_9, L_10)), L_11, L_12, NULL);
		int32_t L_13 = __this->____outputIndex;
		int32_t L_14 = ___1_length;
		int32_t L_15;
		L_15 = LZ4ChainDecoder_ApplyDict_mAD93A8422B392891B0B5C25AF3C6BFF7946D713D(__this, ((int32_t)il2cpp_codegen_add(L_13, L_14)), NULL);
		__this->____outputIndex = L_15;
		goto IL_00b7;
	}

IL_005b:
	{
		int32_t L_16 = ___1_length;
		if ((((int32_t)L_16) < ((int32_t)((int32_t)65536))))
		{
			goto IL_007a;
		}
	}
	{
		uint8_t* L_17 = V_0;
		uint8_t* L_18 = ___0_source;
		int32_t L_19 = ___1_length;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(L_17, L_18, L_19, NULL);
		int32_t L_20 = ___1_length;
		int32_t L_21;
		L_21 = LZ4ChainDecoder_ApplyDict_mAD93A8422B392891B0B5C25AF3C6BFF7946D713D(__this, L_20, NULL);
		__this->____outputIndex = L_21;
		goto IL_00b7;
	}

IL_007a:
	{
		int32_t L_22 = ___1_length;
		int32_t L_23 = __this->____outputIndex;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_24;
		L_24 = Math_Min_m53C488772A34D53917BCA2A491E79A0A5356ED52(((int32_t)il2cpp_codegen_subtract(((int32_t)65536), L_22)), L_23, NULL);
		V_1 = L_24;
		uint8_t* L_25 = V_0;
		uint8_t* L_26 = V_0;
		int32_t L_27 = __this->____outputIndex;
		int32_t L_28 = V_1;
		int32_t L_29 = V_1;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(L_25, ((uint8_t*)il2cpp_codegen_subtract((intptr_t)((uint8_t*)il2cpp_codegen_add((intptr_t)L_26, L_27)), L_28)), L_29, NULL);
		uint8_t* L_30 = V_0;
		int32_t L_31 = V_1;
		uint8_t* L_32 = ___0_source;
		int32_t L_33 = ___1_length;
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(((uint8_t*)il2cpp_codegen_add((intptr_t)L_30, L_31)), L_32, L_33, NULL);
		int32_t L_34 = V_1;
		int32_t L_35 = ___1_length;
		int32_t L_36;
		L_36 = LZ4ChainDecoder_ApplyDict_mAD93A8422B392891B0B5C25AF3C6BFF7946D713D(__this, ((int32_t)il2cpp_codegen_add(L_34, L_35)), NULL);
		__this->____outputIndex = L_36;
	}

IL_00b7:
	{
		int32_t L_37 = ___1_length;
		return L_37;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4ChainDecoder_Drain_mA30EB61DD52ADA72CF4AD9D58B0C569C27FF09D5 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, uint8_t* ___0_target, int32_t ___1_offset, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = __this->____outputIndex;
		int32_t L_1 = ___1_offset;
		___1_offset = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___1_offset;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_001d;
		}
	}
	{
		int32_t L_3 = ___2_length;
		if ((((int32_t)L_3) < ((int32_t)0)))
		{
			goto IL_001d;
		}
	}
	{
		int32_t L_4 = ___1_offset;
		int32_t L_5 = ___2_length;
		int32_t L_6 = __this->____outputIndex;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_4, L_5))) <= ((int32_t)L_6)))
		{
			goto IL_0023;
		}
	}

IL_001d:
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_7 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_7, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4ChainDecoder_Drain_mA30EB61DD52ADA72CF4AD9D58B0C569C27FF09D5_RuntimeMethod_var)));
	}

IL_0023:
	{
		uint8_t* L_8 = ___0_target;
		uint8_t* L_9;
		L_9 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		int32_t L_10 = ___1_offset;
		int32_t L_11 = ___2_length;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(L_8, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_9, L_10)), L_11, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4ChainDecoder_Peek_m67C15C882C0E5E0A8D5447E2348CE35C0BECFF1D (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_offset, const RuntimeMethod* method) 
{
	{
		UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E(__this, NULL);
		int32_t L_0 = __this->____outputIndex;
		int32_t L_1 = ___0_offset;
		___0_offset = ((int32_t)il2cpp_codegen_add(L_0, L_1));
		int32_t L_2 = ___0_offset;
		if ((((int32_t)L_2) < ((int32_t)0)))
		{
			goto IL_001d;
		}
	}
	{
		int32_t L_3 = ___0_offset;
		int32_t L_4 = __this->____outputIndex;
		if ((((int32_t)L_3) <= ((int32_t)L_4)))
		{
			goto IL_0023;
		}
	}

IL_001d:
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_5 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_m1BE9BD198B904AA1D94F4B10DA88077DFD44B7A5(L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4ChainDecoder_Peek_m67C15C882C0E5E0A8D5447E2348CE35C0BECFF1D_RuntimeMethod_var)));
	}

IL_0023:
	{
		uint8_t* L_6;
		L_6 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		int32_t L_7 = ___0_offset;
		return ((uint8_t*)il2cpp_codegen_add((intptr_t)L_6, L_7));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4ChainDecoder_Prepare_m90BF1C8590C02DBF8372825D3E6839AA67F68A13 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_blockSize, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____outputIndex;
		int32_t L_1 = ___0_blockSize;
		int32_t L_2 = __this->____outputLength;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_0, L_1))) > ((int32_t)L_2)))
		{
			goto IL_0011;
		}
	}
	{
		return;
	}

IL_0011:
	{
		int32_t L_3 = __this->____outputIndex;
		int32_t L_4;
		L_4 = LZ4ChainDecoder_CopyDict_m893E95E84332A56FBD987DBD4BDE15656CC44BC8(__this, L_3, NULL);
		__this->____outputIndex = L_4;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_CopyDict_m893E95E84332A56FBD987DBD4BDE15656CC44BC8 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_index;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_1;
		L_1 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_subtract(L_0, ((int32_t)65536))), 0, NULL);
		V_0 = L_1;
		int32_t L_2 = ___0_index;
		int32_t L_3 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_subtract(L_2, L_3));
		uint8_t* L_4;
		L_4 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		uint8_t* L_5;
		L_5 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		int32_t L_6 = V_0;
		int32_t L_7 = V_1;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7, NULL);
		LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* L_8;
		L_8 = LZ4ChainDecoder_get_Context_mBD98E851B5C42D7B825156E8D3ADE8F520FC4719(__this, NULL);
		uint8_t* L_9;
		L_9 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		int32_t L_10 = V_1;
		il2cpp_codegen_runtime_class_init_inline(LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		LL_LZ4_setStreamDecode_m2C1179AEF6DE9E38B75C6144AE376A516338ECD2(L_8, L_9, L_10, NULL);
		int32_t L_11 = V_1;
		return L_11;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_ApplyDict_mAD93A8422B392891B0B5C25AF3C6BFF7946D713D (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		int32_t L_0 = ___0_index;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_1;
		L_1 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(((int32_t)il2cpp_codegen_subtract(L_0, ((int32_t)65536))), 0, NULL);
		V_0 = L_1;
		int32_t L_2 = ___0_index;
		int32_t L_3 = V_0;
		V_1 = ((int32_t)il2cpp_codegen_subtract(L_2, L_3));
		LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* L_4;
		L_4 = LZ4ChainDecoder_get_Context_mBD98E851B5C42D7B825156E8D3ADE8F520FC4719(__this, NULL);
		uint8_t* L_5;
		L_5 = LZ4ChainDecoder_get_OutputBuffer_m8BE789E2E9FD1DE69D06D9A8954494291D247DEB(__this, NULL);
		int32_t L_6 = V_0;
		int32_t L_7 = V_1;
		il2cpp_codegen_runtime_class_init_inline(LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		LL_LZ4_setStreamDecode_m2C1179AEF6DE9E38B75C6144AE376A516338ECD2(L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7, NULL);
		int32_t L_8 = ___0_index;
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4ChainDecoder_DecodeBlock_mB4C7F32205876FBAC3E92DF77F47CAC6691C2CD9 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, uint8_t* ___0_source, int32_t ___1_sourceLength, uint8_t* ___2_target, int32_t ___3_targetLength, const RuntimeMethod* method) 
{
	{
		LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* L_0;
		L_0 = LZ4ChainDecoder_get_Context_mBD98E851B5C42D7B825156E8D3ADE8F520FC4719(__this, NULL);
		uint8_t* L_1 = ___0_source;
		uint8_t* L_2 = ___2_target;
		int32_t L_3 = ___1_sourceLength;
		int32_t L_4 = ___3_targetLength;
		int32_t L_5;
		L_5 = LLxx_LZ4_decompress_safe_continue_m3164A5FA44FAF1A885DEEFEFD6D914C6CD22DDDB(L_0, L_1, L_2, L_3, L_4, NULL);
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4ChainDecoder_ReleaseUnmanaged_mD66C0DFB053CDB9ECC5537C8A9A235651D175547 (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		UnmanagedResources_ReleaseUnmanaged_m8CCD1F89898FDD0D9556D98E3DBC241C06644F32(__this, NULL);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Free_mEDBCF7EB216BBB4F4E2DEBC81F515C3C57DB4993(L_0, NULL);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_1 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____outputBufferPin);
		PinnedMemory_Free_mEDBCF7EB216BBB4F4E2DEBC81F515C3C57DB4993(L_1, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Decoder_Create_m930B8F4CF3BF5305D8743CFDA1E72DBE210D9212 (bool ___0_chaining, int32_t ___1_blockSize, int32_t ___2_extraBlocks, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_chaining;
		if (!L_0)
		{
			goto IL_000b;
		}
	}
	{
		int32_t L_1 = ___1_blockSize;
		int32_t L_2 = ___2_extraBlocks;
		RuntimeObject* L_3;
		L_3 = LZ4Decoder_CreateChainDecoder_m1A443841CCC84850A77F4478A8F6777AC2698BAF(L_1, L_2, NULL);
		return L_3;
	}

IL_000b:
	{
		int32_t L_4 = ___1_blockSize;
		RuntimeObject* L_5;
		L_5 = LZ4Decoder_CreateBlockDecoder_m0EE65867F602CAF19FA9A37F3210FCD7004BE70B(L_4, NULL);
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Decoder_CreateChainDecoder_m1A443841CCC84850A77F4478A8F6777AC2698BAF (int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___0_blockSize;
		int32_t L_1 = ___1_extraBlocks;
		LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906* L_2 = (LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906*)il2cpp_codegen_object_new(LZ4ChainDecoder_t953F1B5788B50C3920E9FB578A6170B9A2299906_il2cpp_TypeInfo_var);
		LZ4ChainDecoder__ctor_mDD11307D72C18D18E20B80088D9A7628ACE76A95(L_2, L_0, L_1, NULL);
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Decoder_CreateBlockDecoder_m0EE65867F602CAF19FA9A37F3210FCD7004BE70B (int32_t ___0_blockSize, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___0_blockSize;
		LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF* L_1 = (LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF*)il2cpp_codegen_object_new(LZ4BlockDecoder_tD77D94EAA8C9ED2402A1A940E64FE17F846C28DF_il2cpp_TypeInfo_var);
		LZ4BlockDecoder__ctor_m8F802796AEFF2C306FB0171BFFAF1FB04A4939CE(L_1, L_0, NULL);
		return L_1;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Encoder_Create_m77A94BF19BC55EF409025AC0B1124D8FAEAA5E7B (bool ___0_chaining, int32_t ___1_level, int32_t ___2_blockSize, int32_t ___3_extraBlocks, const RuntimeMethod* method) 
{
	{
		bool L_0 = ___0_chaining;
		if (!L_0)
		{
			goto IL_0018;
		}
	}
	{
		int32_t L_1 = ___1_level;
		if ((((int32_t)L_1) < ((int32_t)3)))
		{
			goto IL_0010;
		}
	}
	{
		int32_t L_2 = ___1_level;
		int32_t L_3 = ___2_blockSize;
		int32_t L_4 = ___3_extraBlocks;
		RuntimeObject* L_5;
		L_5 = LZ4Encoder_CreateHighEncoder_m32F3BC46171789ED7ACDB7848A6DB056B1FB7A6F(L_2, L_3, L_4, NULL);
		return L_5;
	}

IL_0010:
	{
		int32_t L_6 = ___2_blockSize;
		int32_t L_7 = ___3_extraBlocks;
		RuntimeObject* L_8;
		L_8 = LZ4Encoder_CreateFastEncoder_mC7B77BDDF9338E5C0C219ADCFDFE809C4A9A250D(L_6, L_7, NULL);
		return L_8;
	}

IL_0018:
	{
		int32_t L_9 = ___1_level;
		int32_t L_10 = ___2_blockSize;
		RuntimeObject* L_11;
		L_11 = LZ4Encoder_CreateBlockEncoder_m08CEEE8A9540B6BEE7A10E584238898B415A5879(L_9, L_10, NULL);
		return L_11;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Encoder_CreateBlockEncoder_m08CEEE8A9540B6BEE7A10E584238898B415A5879 (int32_t ___0_level, int32_t ___1_blockSize, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___0_level;
		int32_t L_1 = ___1_blockSize;
		LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94* L_2 = (LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94*)il2cpp_codegen_object_new(LZ4BlockEncoder_t8CA2A836CCC62351731B7E36513601862E5BFE94_il2cpp_TypeInfo_var);
		LZ4BlockEncoder__ctor_mEC0E14D2F2A0D1A12C7E6C91743753CCBD9C349F(L_2, L_0, L_1, NULL);
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Encoder_CreateFastEncoder_mC7B77BDDF9338E5C0C219ADCFDFE809C4A9A250D (int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___0_blockSize;
		int32_t L_1 = ___1_extraBlocks;
		LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* L_2 = (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D*)il2cpp_codegen_object_new(LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D_il2cpp_TypeInfo_var);
		LZ4FastChainEncoder__ctor_m0CB2616067C82CE2C3AA66F9E1B9357EC14B8E1C(L_2, L_0, L_1, NULL);
		return L_2;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* LZ4Encoder_CreateHighEncoder_m32F3BC46171789ED7ACDB7848A6DB056B1FB7A6F (int32_t ___0_level, int32_t ___1_blockSize, int32_t ___2_extraBlocks, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___0_level;
		int32_t L_1 = ___1_blockSize;
		int32_t L_2 = ___2_extraBlocks;
		LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* L_3 = (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF*)il2cpp_codegen_object_new(LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF_il2cpp_TypeInfo_var);
		LZ4HighChainEncoder__ctor_m4BA63E48B473B5A9B4F64E19AA3FD3835D88FAC1(L_3, L_0, L_1, L_2, NULL);
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* LZ4EncoderBase_get_InputBuffer_m536A88E1C2FD8936FDF92AB83906991B49BD357C (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____inputBufferPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		uint8_t* L_1;
		L_1 = PinnedMemory_get_Pointer_m4189A355708FC26AA81202606183065B6852DDA5_inline(L_0, NULL);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderBase__ctor_m0C63FEEE505D8A357D20D312D44DDDAD1B916334 (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, bool ___0_chaining, int32_t ___1_blockSize, int32_t ___2_extraBlocks, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t G_B3_0 = 0;
	{
		UnmanagedResources__ctor_mC61FD073865FB77C43A96BDEA00AA16DCC4CEEAA(__this, NULL);
		int32_t L_0 = ___1_blockSize;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_1;
		L_1 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_0, ((int32_t)1024), NULL);
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		int32_t L_2;
		L_2 = Mem_RoundUp_mC8AF34452FA058367333A3E09A5AFC7CC99ECE2F_inline(L_1, ((int32_t)1024), NULL);
		___1_blockSize = L_2;
		int32_t L_3 = ___2_extraBlocks;
		int32_t L_4;
		L_4 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_3, 0, NULL);
		___2_extraBlocks = L_4;
		bool L_5 = ___0_chaining;
		if (L_5)
		{
			goto IL_002c;
		}
	}
	{
		G_B3_0 = 0;
		goto IL_0031;
	}

IL_002c:
	{
		G_B3_0 = ((int32_t)65536);
	}

IL_0031:
	{
		V_0 = G_B3_0;
		int32_t L_6 = ___1_blockSize;
		__this->____blockSize = L_6;
		int32_t L_7 = V_0;
		int32_t L_8 = ___2_extraBlocks;
		int32_t L_9 = ___1_blockSize;
		__this->____inputLength = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(L_7, ((int32_t)il2cpp_codegen_multiply(((int32_t)il2cpp_codegen_add(1, L_8)), L_9)))), ((int32_t)32)));
		int32_t L_10 = 0;
		V_1 = L_10;
		__this->____inputPointer = L_10;
		int32_t L_11 = V_1;
		__this->____inputIndex = L_11;
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_12 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____inputBufferPin);
		int32_t L_13 = __this->____inputLength;
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Alloc_m34C10671044F272F12FDDA959DD321355354759D(L_12, ((int32_t)il2cpp_codegen_add(L_13, 8)), (bool)0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderBase_get_BlockSize_mA9EA51708FDD667A03E8362632004AAC93E6B5D6 (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____blockSize;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderBase_get_BytesReady_m1F22B98FD78E8E82A470E3E46B4948314577FB9B (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____inputPointer;
		int32_t L_1 = __this->____inputIndex;
		return ((int32_t)il2cpp_codegen_subtract(L_0, L_1));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderBase_Topup_mF9A9FB7AD7AE083E52A1719608B9DBAE269E3F69 (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, uint8_t* ___0_source, int32_t ___1_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E(__this, NULL);
		int32_t L_0 = ___1_length;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		return 0;
	}

IL_000b:
	{
		int32_t L_1 = __this->____inputIndex;
		int32_t L_2 = __this->____blockSize;
		int32_t L_3 = __this->____inputPointer;
		V_0 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(L_1, L_2)), L_3));
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) > ((int32_t)0)))
		{
			goto IL_0026;
		}
	}
	{
		return 0;
	}

IL_0026:
	{
		int32_t L_5 = V_0;
		int32_t L_6 = ___1_length;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_7;
		L_7 = Math_Min_m53C488772A34D53917BCA2A491E79A0A5356ED52(L_5, L_6, NULL);
		V_1 = L_7;
		uint8_t* L_8;
		L_8 = LZ4EncoderBase_get_InputBuffer_m536A88E1C2FD8936FDF92AB83906991B49BD357C(__this, NULL);
		int32_t L_9 = __this->____inputPointer;
		uint8_t* L_10 = ___0_source;
		int32_t L_11 = V_1;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(((uint8_t*)il2cpp_codegen_add((intptr_t)L_8, L_9)), L_10, L_11, NULL);
		int32_t L_12 = __this->____inputPointer;
		int32_t L_13 = V_1;
		__this->____inputPointer = ((int32_t)il2cpp_codegen_add(L_12, L_13));
		int32_t L_14 = V_1;
		return L_14;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderBase_Encode_mF5BE89B6885E93B657E81A02A480EC5FCA4564ED (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, uint8_t* ___0_target, int32_t ___1_length, bool ___2_allowCopy, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		UnmanagedResources_ThrowIfDisposed_mBECEA07BED755FB4A98993DE0E227D18A3433B3E(__this, NULL);
		int32_t L_0 = __this->____inputPointer;
		int32_t L_1 = __this->____inputIndex;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_0, L_1));
		int32_t L_2 = V_0;
		if ((((int32_t)L_2) > ((int32_t)0)))
		{
			goto IL_001a;
		}
	}
	{
		return 0;
	}

IL_001a:
	{
		uint8_t* L_3;
		L_3 = LZ4EncoderBase_get_InputBuffer_m536A88E1C2FD8936FDF92AB83906991B49BD357C(__this, NULL);
		int32_t L_4 = __this->____inputIndex;
		int32_t L_5 = V_0;
		uint8_t* L_6 = ___0_target;
		int32_t L_7 = ___1_length;
		int32_t L_8;
		L_8 = VirtualFuncInvoker4< int32_t, uint8_t*, int32_t, uint8_t*, int32_t >::Invoke(12, __this, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_3, L_4)), L_5, L_6, L_7);
		V_1 = L_8;
		int32_t L_9 = V_1;
		if ((((int32_t)L_9) > ((int32_t)0)))
		{
			goto IL_0040;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_10 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_10, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralEF11A15273D971DF91C5DC8F64E9B3E9332C093C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_10, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&LZ4EncoderBase_Encode_mF5BE89B6885E93B657E81A02A480EC5FCA4564ED_RuntimeMethod_var)));
	}

IL_0040:
	{
		bool L_11 = ___2_allowCopy;
		if (!L_11)
		{
			goto IL_005e;
		}
	}
	{
		int32_t L_12 = V_1;
		int32_t L_13 = V_0;
		if ((((int32_t)L_12) < ((int32_t)L_13)))
		{
			goto IL_005e;
		}
	}
	{
		uint8_t* L_14 = ___0_target;
		uint8_t* L_15;
		L_15 = LZ4EncoderBase_get_InputBuffer_m536A88E1C2FD8936FDF92AB83906991B49BD357C(__this, NULL);
		int32_t L_16 = __this->____inputIndex;
		int32_t L_17 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Mem_t445EBEF4108B5E635172E88327B078F515109380_il2cpp_TypeInfo_var);
		Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline(L_14, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_15, L_16)), L_17, NULL);
		int32_t L_18 = V_0;
		V_1 = ((-L_18));
	}

IL_005e:
	{
		LZ4EncoderBase_Commit_m5D8DCF78F7D4C06EDFC7337F382BE8E55B0195CF(__this, NULL);
		int32_t L_19 = V_1;
		return L_19;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderBase_Commit_m5D8DCF78F7D4C06EDFC7337F382BE8E55B0195CF (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		int32_t L_0 = __this->____inputPointer;
		__this->____inputIndex = L_0;
		int32_t L_1 = __this->____inputIndex;
		int32_t L_2 = __this->____blockSize;
		int32_t L_3 = __this->____inputLength;
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_1, L_2))) > ((int32_t)L_3)))
		{
			goto IL_0022;
		}
	}
	{
		return;
	}

IL_0022:
	{
		uint8_t* L_4;
		L_4 = LZ4EncoderBase_get_InputBuffer_m536A88E1C2FD8936FDF92AB83906991B49BD357C(__this, NULL);
		int32_t L_5 = __this->____inputPointer;
		int32_t L_6;
		L_6 = VirtualFuncInvoker2< int32_t, uint8_t*, int32_t >::Invoke(13, __this, L_4, L_5);
		int32_t L_7 = L_6;
		V_0 = L_7;
		__this->____inputPointer = L_7;
		int32_t L_8 = V_0;
		__this->____inputIndex = L_8;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderBase_ReleaseUnmanaged_m7FDADC86AB43E37F7B674643E201B8CB0D881A55 (LZ4EncoderBase_t55DC59D95F1D221AF264F6098FD2410188E8B343* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		UnmanagedResources_ReleaseUnmanaged_m8CCD1F89898FDD0D9556D98E3DBC241C06644F32(__this, NULL);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____inputBufferPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Free_mEDBCF7EB216BBB4F4E2DEBC81F515C3C57DB4993(L_0, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool LZ4EncoderExtensions_Topup_m597C6EACA102E2474735B491C8D9DE7E04E9B386 (RuntimeObject* ___0_encoder, uint8_t** ___1_source, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_encoder;
		uint8_t** L_1 = ___1_source;
		intptr_t L_2 = *((intptr_t*)L_1);
		int32_t L_3 = ___2_length;
		NullCheck(L_0);
		int32_t L_4;
		L_4 = InterfaceFuncInvoker2< int32_t, uint8_t*, int32_t >::Invoke(2, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_0, (uint8_t*)L_2, L_3);
		V_0 = L_4;
		uint8_t** L_5 = ___1_source;
		uint8_t** L_6 = ___1_source;
		intptr_t L_7 = *((intptr_t*)L_6);
		int32_t L_8 = V_0;
		*((intptr_t*)L_5) = (intptr_t)((intptr_t)il2cpp_codegen_add(L_7, L_8));
		int32_t L_9 = V_0;
		return (bool)((!(((uint32_t)L_9) <= ((uint32_t)0)))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Topup_m8C6FAB6B3E8D100C16B577EF518E7EBD7554AE7F (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_source, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_source;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		RuntimeObject* L_4 = ___0_encoder;
		uint8_t* L_5 = V_0;
		int32_t L_6 = ___2_offset;
		int32_t L_7 = ___3_length;
		NullCheck(L_4);
		int32_t L_8;
		L_8 = InterfaceFuncInvoker2< int32_t, uint8_t*, int32_t >::Invoke(2, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7);
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool LZ4EncoderExtensions_Topup_m21891DB1C6E1C623B131F66D584F3127A4AC8C50 (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_source, int32_t* ___2_offset, int32_t ___3_length, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_encoder;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = ___1_source;
		int32_t* L_2 = ___2_offset;
		int32_t L_3 = *((int32_t*)L_2);
		int32_t L_4 = ___3_length;
		int32_t L_5;
		L_5 = LZ4EncoderExtensions_Topup_m8C6FAB6B3E8D100C16B577EF518E7EBD7554AE7F(L_0, L_1, L_3, L_4, NULL);
		V_0 = L_5;
		int32_t* L_6 = ___2_offset;
		int32_t* L_7 = ___2_offset;
		int32_t L_8 = *((int32_t*)L_7);
		int32_t L_9 = V_0;
		*((int32_t*)L_6) = (int32_t)((int32_t)il2cpp_codegen_add(L_8, L_9));
		int32_t L_10 = V_0;
		return (bool)((!(((uint32_t)L_10) <= ((uint32_t)0)))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Encode_m8A2B1E944B78EFF3E71B43B73AF21AD250119692 (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_target, int32_t ___2_offset, int32_t ___3_length, bool ___4_allowCopy, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_target;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		RuntimeObject* L_4 = ___0_encoder;
		uint8_t* L_5 = V_0;
		int32_t L_6 = ___2_offset;
		int32_t L_7 = ___3_length;
		bool L_8 = ___4_allowCopy;
		NullCheck(L_4);
		int32_t L_9;
		L_9 = InterfaceFuncInvoker3< int32_t, uint8_t*, int32_t, bool >::Invoke(3, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7, L_8);
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Encode_m44E334742FDA8FB71E93A44087D5F53B50B8B43B (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_target, int32_t* ___2_offset, int32_t ___3_length, bool ___4_allowCopy, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_encoder;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = ___1_target;
		int32_t* L_2 = ___2_offset;
		int32_t L_3 = *((int32_t*)L_2);
		int32_t L_4 = ___3_length;
		bool L_5 = ___4_allowCopy;
		int32_t L_6;
		L_6 = LZ4EncoderExtensions_Encode_m8A2B1E944B78EFF3E71B43B73AF21AD250119692(L_0, L_1, L_3, L_4, L_5, NULL);
		V_0 = L_6;
		int32_t* L_7 = ___2_offset;
		int32_t* L_8 = ___2_offset;
		int32_t L_9 = *((int32_t*)L_8);
		int32_t L_10 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_11;
		L_11 = il2cpp_codegen_abs(L_10);
		*((int32_t*)L_7) = (int32_t)((int32_t)il2cpp_codegen_add(L_9, L_11));
		int32_t L_12 = V_0;
		if (!L_12)
		{
			goto IL_0023;
		}
	}
	{
		int32_t L_13 = V_0;
		if ((((int32_t)L_13) < ((int32_t)0)))
		{
			goto IL_0021;
		}
	}
	{
		return (int32_t)(3);
	}

IL_0021:
	{
		return (int32_t)(2);
	}

IL_0023:
	{
		return (int32_t)(0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Encode_mFD6E1C6E54BFDE7A71512CCFCED550162ACEAA1A (RuntimeObject* ___0_encoder, uint8_t** ___1_target, int32_t ___2_length, bool ___3_allowCopy, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		RuntimeObject* L_0 = ___0_encoder;
		uint8_t** L_1 = ___1_target;
		intptr_t L_2 = *((intptr_t*)L_1);
		int32_t L_3 = ___2_length;
		bool L_4 = ___3_allowCopy;
		NullCheck(L_0);
		int32_t L_5;
		L_5 = InterfaceFuncInvoker3< int32_t, uint8_t*, int32_t, bool >::Invoke(3, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_0, (uint8_t*)L_2, L_3, L_4);
		V_0 = L_5;
		uint8_t** L_6 = ___1_target;
		uint8_t** L_7 = ___1_target;
		intptr_t L_8 = *((intptr_t*)L_7);
		int32_t L_9 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_10;
		L_10 = il2cpp_codegen_abs(L_9);
		*((intptr_t*)L_6) = (intptr_t)((intptr_t)il2cpp_codegen_add(L_8, L_10));
		int32_t L_11 = V_0;
		if (!L_11)
		{
			goto IL_0021;
		}
	}
	{
		int32_t L_12 = V_0;
		if ((((int32_t)L_12) < ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		return (int32_t)(3);
	}

IL_001f:
	{
		return (int32_t)(2);
	}

IL_0021:
	{
		return (int32_t)(0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_TopupAndEncode_mDFFDBD2A6D48AF9664CCDCFA76DB8CF1B5C895F6 (RuntimeObject* ___0_encoder, uint8_t* ___1_source, int32_t ___2_sourceLength, uint8_t* ___3_target, int32_t ___4_targetLength, bool ___5_forceEncode, bool ___6_allowCopy, int32_t* ___7_loaded, int32_t* ___8_encoded, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = ___7_loaded;
		*((int32_t*)L_0) = (int32_t)0;
		int32_t* L_1 = ___8_encoded;
		*((int32_t*)L_1) = (int32_t)0;
		int32_t L_2 = ___2_sourceLength;
		if ((((int32_t)L_2) <= ((int32_t)0)))
		{
			goto IL_0017;
		}
	}
	{
		int32_t* L_3 = ___7_loaded;
		RuntimeObject* L_4 = ___0_encoder;
		uint8_t* L_5 = ___1_source;
		int32_t L_6 = ___2_sourceLength;
		NullCheck(L_4);
		int32_t L_7;
		L_7 = InterfaceFuncInvoker2< int32_t, uint8_t*, int32_t >::Invoke(2, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_4, L_5, L_6);
		*((int32_t*)L_3) = (int32_t)L_7;
	}

IL_0017:
	{
		RuntimeObject* L_8 = ___0_encoder;
		uint8_t* L_9 = ___3_target;
		int32_t L_10 = ___4_targetLength;
		bool L_11 = ___5_forceEncode;
		bool L_12 = ___6_allowCopy;
		int32_t* L_13 = ___7_loaded;
		int32_t L_14 = *((int32_t*)L_13);
		int32_t* L_15 = ___8_encoded;
		int32_t L_16;
		L_16 = LZ4EncoderExtensions_FlushAndEncode_m93244D28A27A854020487A9603249E35CD6C5B40(L_8, L_9, L_10, L_11, L_12, L_14, L_15, NULL);
		return L_16;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_TopupAndEncode_m7585E89DA99F05A21EF565DE7CE80DAE37771362 (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_source, int32_t ___2_sourceOffset, int32_t ___3_sourceLength, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___4_target, int32_t ___5_targetOffset, int32_t ___6_targetLength, bool ___7_forceEncode, bool ___8_allowCopy, int32_t* ___9_loaded, int32_t* ___10_encoded, const RuntimeMethod* method) 
{
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	uint8_t* V_2 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_3 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_source;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4 = ___4_target;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = L_4;
		V_3 = L_5;
		if (!L_5)
		{
			goto IL_0023;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = V_3;
		NullCheck(L_6);
		if (((int32_t)(((RuntimeArray*)L_6)->max_length)))
		{
			goto IL_0028;
		}
	}

IL_0023:
	{
		V_2 = (uint8_t*)((uintptr_t)0);
		goto IL_0031;
	}

IL_0028:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7 = V_3;
		NullCheck(L_7);
		V_2 = (uint8_t*)((uintptr_t)((L_7)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0031:
	{
		RuntimeObject* L_8 = ___0_encoder;
		uint8_t* L_9 = V_0;
		int32_t L_10 = ___2_sourceOffset;
		int32_t L_11 = ___3_sourceLength;
		uint8_t* L_12 = V_2;
		int32_t L_13 = ___5_targetOffset;
		int32_t L_14 = ___6_targetLength;
		bool L_15 = ___7_forceEncode;
		bool L_16 = ___8_allowCopy;
		int32_t* L_17 = ___9_loaded;
		int32_t* L_18 = ___10_encoded;
		int32_t L_19;
		L_19 = LZ4EncoderExtensions_TopupAndEncode_mDFFDBD2A6D48AF9664CCDCFA76DB8CF1B5C895F6(L_8, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_9, L_10)), L_11, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_12, L_13)), L_14, L_15, L_16, L_17, L_18, NULL);
		return L_19;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_TopupAndEncode_m91DA2719D68C656327EB3318FC0689257C1502D8 (RuntimeObject* ___0_encoder, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___1_source, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___2_target, bool ___3_forceEncode, bool ___4_allowCopy, int32_t* ___5_loaded, int32_t* ___6_encoded, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	uint8_t* V_1 = NULL;
	uint8_t* V_2 = NULL;
	uint8_t* V_3 = NULL;
	{
		uint8_t* L_0;
		L_0 = ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57((&___1_source), ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57_RuntimeMethod_var);
		V_1 = L_0;
		uint8_t* L_1 = V_1;
		V_0 = (uint8_t*)((uintptr_t)L_1);
		uint8_t* L_2;
		L_2 = Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C((&___2_target), Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		V_3 = L_2;
		uint8_t* L_3 = V_3;
		V_2 = (uint8_t*)((uintptr_t)L_3);
		RuntimeObject* L_4 = ___0_encoder;
		uint8_t* L_5 = V_0;
		int32_t L_6;
		L_6 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___1_source), ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_RuntimeMethod_var);
		uint8_t* L_7 = V_2;
		int32_t L_8;
		L_8 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___2_target), Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_RuntimeMethod_var);
		bool L_9 = ___3_forceEncode;
		bool L_10 = ___4_allowCopy;
		int32_t* L_11 = ___5_loaded;
		int32_t* L_12 = ___6_encoded;
		int32_t L_13;
		L_13 = LZ4EncoderExtensions_TopupAndEncode_mDFFDBD2A6D48AF9664CCDCFA76DB8CF1B5C895F6(L_4, L_5, L_6, L_7, L_8, L_9, L_10, L_11, L_12, NULL);
		return L_13;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_FlushAndEncode_m93244D28A27A854020487A9603249E35CD6C5B40 (RuntimeObject* ___0_encoder, uint8_t* ___1_target, int32_t ___2_targetLength, bool ___3_forceEncode, bool ___4_allowCopy, int32_t ___5_loaded, int32_t* ___6_encoded, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t G_B2_0 = 0;
	int32_t G_B1_0 = 0;
	int32_t G_B3_0 = 0;
	int32_t G_B3_1 = 0;
	{
		int32_t* L_0 = ___6_encoded;
		*((int32_t*)L_0) = (int32_t)0;
		RuntimeObject* L_1 = ___0_encoder;
		NullCheck(L_1);
		int32_t L_2;
		L_2 = InterfaceFuncInvoker0< int32_t >::Invoke(0, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_1);
		V_0 = L_2;
		RuntimeObject* L_3 = ___0_encoder;
		NullCheck(L_3);
		int32_t L_4;
		L_4 = InterfaceFuncInvoker0< int32_t >::Invoke(1, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_3);
		bool L_5 = ___3_forceEncode;
		if (L_5)
		{
			G_B2_0 = L_4;
			goto IL_0017;
		}
		G_B1_0 = L_4;
	}
	{
		int32_t L_6 = V_0;
		G_B3_0 = L_6;
		G_B3_1 = G_B1_0;
		goto IL_0018;
	}

IL_0017:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_0018:
	{
		if ((((int32_t)G_B3_1) >= ((int32_t)G_B3_0)))
		{
			goto IL_0023;
		}
	}
	{
		int32_t L_7 = ___5_loaded;
		if ((((int32_t)L_7) > ((int32_t)0)))
		{
			goto IL_0021;
		}
	}
	{
		return (int32_t)(0);
	}

IL_0021:
	{
		return (int32_t)(1);
	}

IL_0023:
	{
		int32_t* L_8 = ___6_encoded;
		RuntimeObject* L_9 = ___0_encoder;
		uint8_t* L_10 = ___1_target;
		int32_t L_11 = ___2_targetLength;
		bool L_12 = ___4_allowCopy;
		NullCheck(L_9);
		int32_t L_13;
		L_13 = InterfaceFuncInvoker3< int32_t, uint8_t*, int32_t, bool >::Invoke(3, ILZ4Encoder_tD1B2E4208BA971B44F959547DBC5AB23BA9AE793_il2cpp_TypeInfo_var, L_9, L_10, L_11, L_12);
		*((int32_t*)L_8) = (int32_t)L_13;
		bool L_14 = ___4_allowCopy;
		if (!L_14)
		{
			goto IL_003a;
		}
	}
	{
		int32_t* L_15 = ___6_encoded;
		int32_t L_16 = *((int32_t*)L_15);
		if ((((int32_t)L_16) < ((int32_t)0)))
		{
			goto IL_003c;
		}
	}

IL_003a:
	{
		return (int32_t)(3);
	}

IL_003c:
	{
		int32_t* L_17 = ___6_encoded;
		int32_t* L_18 = ___6_encoded;
		int32_t L_19 = *((int32_t*)L_18);
		*((int32_t*)L_17) = (int32_t)((-L_19));
		return (int32_t)(2);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_FlushAndEncode_m6754242414FFD225C6A3555C86C8A2EEE79EAD95 (RuntimeObject* ___0_encoder, uint8_t* ___1_target, int32_t ___2_targetLength, bool ___3_allowCopy, int32_t* ___4_encoded, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = ___0_encoder;
		uint8_t* L_1 = ___1_target;
		int32_t L_2 = ___2_targetLength;
		bool L_3 = ___3_allowCopy;
		int32_t* L_4 = ___4_encoded;
		int32_t L_5;
		L_5 = LZ4EncoderExtensions_FlushAndEncode_m93244D28A27A854020487A9603249E35CD6C5B40(L_0, L_1, L_2, (bool)1, L_3, 0, L_4, NULL);
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_FlushAndEncode_m679C86F3BA9A5C9B8852AB629F8C5BA93B111EBE (RuntimeObject* ___0_encoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_target, int32_t ___2_targetOffset, int32_t ___3_targetLength, bool ___4_allowCopy, int32_t* ___5_encoded, const RuntimeMethod* method) 
{
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_target;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		RuntimeObject* L_4 = ___0_encoder;
		uint8_t* L_5 = V_0;
		int32_t L_6 = ___2_targetOffset;
		int32_t L_7 = ___3_targetLength;
		bool L_8 = ___4_allowCopy;
		int32_t* L_9 = ___5_encoded;
		int32_t L_10;
		L_10 = LZ4EncoderExtensions_FlushAndEncode_m93244D28A27A854020487A9603249E35CD6C5B40(L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7, (bool)1, L_8, 0, L_9, NULL);
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_FlushAndEncode_m2C8E736BADF9AE8BA175CADF8F276082C68B3EBF (RuntimeObject* ___0_encoder, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_target, bool ___2_allowCopy, int32_t* ___3_encoded, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	uint8_t* V_1 = NULL;
	{
		uint8_t* L_0;
		L_0 = Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C((&___1_target), Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		V_1 = L_0;
		uint8_t* L_1 = V_1;
		V_0 = (uint8_t*)((uintptr_t)L_1);
		RuntimeObject* L_2 = ___0_encoder;
		uint8_t* L_3 = V_0;
		int32_t L_4;
		L_4 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_target), Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_RuntimeMethod_var);
		bool L_5 = ___2_allowCopy;
		int32_t* L_6 = ___3_encoded;
		int32_t L_7;
		L_7 = LZ4EncoderExtensions_FlushAndEncode_m93244D28A27A854020487A9603249E35CD6C5B40(L_2, L_3, L_4, (bool)1, L_5, 0, L_6, NULL);
		return L_7;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderExtensions_Drain_mE56DE0C78092C1228C02343055E21DC127390D19 (RuntimeObject* ___0_decoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_target, int32_t ___2_targetOffset, int32_t ___3_offset, int32_t ___4_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_target;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		RuntimeObject* L_4 = ___0_decoder;
		uint8_t* L_5 = V_0;
		int32_t L_6 = ___2_targetOffset;
		int32_t L_7 = ___3_offset;
		int32_t L_8 = ___4_length;
		NullCheck(L_4);
		InterfaceActionInvoker3< uint8_t*, int32_t, int32_t >::Invoke(4, ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var, L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7, L_8);
		V_1 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)NULL;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4EncoderExtensions_Drain_mAEA4BFA30764C215B20D7870F36DDCC228ADEDFA (RuntimeObject* ___0_decoder, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_target, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	uint8_t* V_1 = NULL;
	{
		uint8_t* L_0;
		L_0 = Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C((&___1_target), Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		V_1 = L_0;
		uint8_t* L_1 = V_1;
		V_0 = (uint8_t*)((uintptr_t)L_1);
		RuntimeObject* L_2 = ___0_decoder;
		uint8_t* L_3 = V_0;
		int32_t L_4 = ___2_offset;
		int32_t L_5 = ___3_length;
		NullCheck(L_2);
		InterfaceActionInvoker3< uint8_t*, int32_t, int32_t >::Invoke(4, ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var, L_2, L_3, L_4, L_5);
		V_1 = (uint8_t*)((uintptr_t)0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool LZ4EncoderExtensions_DecodeAndDrain_mA92F87AE88F2BDDAE16672F4A3FF7401A1189847 (RuntimeObject* ___0_decoder, uint8_t* ___1_source, int32_t ___2_sourceLength, uint8_t* ___3_target, int32_t ___4_targetLength, int32_t* ___5_decoded, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t* L_0 = ___5_decoded;
		*((int32_t*)L_0) = (int32_t)0;
		int32_t L_1 = ___2_sourceLength;
		if ((((int32_t)L_1) > ((int32_t)0)))
		{
			goto IL_000a;
		}
	}
	{
		return (bool)0;
	}

IL_000a:
	{
		int32_t* L_2 = ___5_decoded;
		RuntimeObject* L_3 = ___0_decoder;
		uint8_t* L_4 = ___1_source;
		int32_t L_5 = ___2_sourceLength;
		NullCheck(L_3);
		int32_t L_6;
		L_6 = InterfaceFuncInvoker3< int32_t, uint8_t*, int32_t, int32_t >::Invoke(2, ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var, L_3, L_4, L_5, 0);
		*((int32_t*)L_2) = (int32_t)L_6;
		int32_t* L_7 = ___5_decoded;
		int32_t L_8 = *((int32_t*)L_7);
		if ((((int32_t)L_8) <= ((int32_t)0)))
		{
			goto IL_0023;
		}
	}
	{
		int32_t L_9 = ___4_targetLength;
		int32_t* L_10 = ___5_decoded;
		int32_t L_11 = *((int32_t*)L_10);
		if ((((int32_t)L_9) >= ((int32_t)L_11)))
		{
			goto IL_0025;
		}
	}

IL_0023:
	{
		return (bool)0;
	}

IL_0025:
	{
		RuntimeObject* L_12 = ___0_decoder;
		uint8_t* L_13 = ___3_target;
		int32_t* L_14 = ___5_decoded;
		int32_t L_15 = *((int32_t*)L_14);
		int32_t* L_16 = ___5_decoded;
		int32_t L_17 = *((int32_t*)L_16);
		NullCheck(L_12);
		InterfaceActionInvoker3< uint8_t*, int32_t, int32_t >::Invoke(4, ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var, L_12, L_13, ((-L_15)), L_17);
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool LZ4EncoderExtensions_DecodeAndDrain_m4C8A0E5D65496CCA38FF67C64B037F98F81EA4DF (RuntimeObject* ___0_decoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_source, int32_t ___2_sourceOffset, int32_t ___3_sourceLength, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___4_target, int32_t ___5_targetOffset, int32_t ___6_targetLength, int32_t* ___7_decoded, const RuntimeMethod* method) 
{
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	uint8_t* V_2 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_3 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_source;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4 = ___4_target;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = L_4;
		V_3 = L_5;
		if (!L_5)
		{
			goto IL_0023;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = V_3;
		NullCheck(L_6);
		if (((int32_t)(((RuntimeArray*)L_6)->max_length)))
		{
			goto IL_0028;
		}
	}

IL_0023:
	{
		V_2 = (uint8_t*)((uintptr_t)0);
		goto IL_0031;
	}

IL_0028:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7 = V_3;
		NullCheck(L_7);
		V_2 = (uint8_t*)((uintptr_t)((L_7)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0031:
	{
		RuntimeObject* L_8 = ___0_decoder;
		uint8_t* L_9 = V_0;
		int32_t L_10 = ___2_sourceOffset;
		int32_t L_11 = ___3_sourceLength;
		uint8_t* L_12 = V_2;
		int32_t L_13 = ___5_targetOffset;
		int32_t L_14 = ___6_targetLength;
		int32_t* L_15 = ___7_decoded;
		bool L_16;
		L_16 = LZ4EncoderExtensions_DecodeAndDrain_mA92F87AE88F2BDDAE16672F4A3FF7401A1189847(L_8, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_9, L_10)), L_11, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_12, L_13)), L_14, L_15, NULL);
		return L_16;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool LZ4EncoderExtensions_DecodeAndDrain_m9D260A4DF15D7876496AA8CF765886C731E178E7 (RuntimeObject* ___0_decoder, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___1_source, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___2_target, int32_t* ___3_decoded, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	uint8_t* V_1 = NULL;
	uint8_t* V_2 = NULL;
	uint8_t* V_3 = NULL;
	{
		uint8_t* L_0;
		L_0 = ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57((&___1_source), ReadOnlySpan_1_GetPinnableReference_m365106BC7655B6A45D47673D473A699B5B69DA57_RuntimeMethod_var);
		V_1 = L_0;
		uint8_t* L_1 = V_1;
		V_0 = (uint8_t*)((uintptr_t)L_1);
		uint8_t* L_2;
		L_2 = Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C((&___2_target), Span_1_GetPinnableReference_m55DA180AC02A047DAC0626C7B8CBC2E87626DD0C_RuntimeMethod_var);
		V_3 = L_2;
		uint8_t* L_3 = V_3;
		V_2 = (uint8_t*)((uintptr_t)L_3);
		RuntimeObject* L_4 = ___0_decoder;
		uint8_t* L_5 = V_0;
		int32_t L_6;
		L_6 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___1_source), ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_RuntimeMethod_var);
		uint8_t* L_7 = V_2;
		int32_t L_8;
		L_8 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___2_target), Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_RuntimeMethod_var);
		int32_t* L_9 = ___3_decoded;
		bool L_10;
		L_10 = LZ4EncoderExtensions_DecodeAndDrain_mA92F87AE88F2BDDAE16672F4A3FF7401A1189847(L_4, L_5, L_6, L_7, L_8, L_9, NULL);
		return L_10;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Inject_mE563920343F7288278C35FFBA37F0E2EF082F4F2 (RuntimeObject* ___0_decoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_buffer, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_buffer;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		RuntimeObject* L_4 = ___0_decoder;
		uint8_t* L_5 = V_0;
		int32_t L_6 = ___2_offset;
		int32_t L_7 = ___3_length;
		NullCheck(L_4);
		int32_t L_8;
		L_8 = InterfaceFuncInvoker2< int32_t, uint8_t*, int32_t >::Invoke(3, ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var, L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7);
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4EncoderExtensions_Decode_m856C1486767C7BB4DCC14E9472A0FE9DD55F7592 (RuntimeObject* ___0_decoder, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_buffer, int32_t ___2_offset, int32_t ___3_length, int32_t ___4_blockSize, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint8_t* V_0 = NULL;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_buffer;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		V_1 = L_1;
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = V_1;
		NullCheck(L_2);
		if (((int32_t)(((RuntimeArray*)L_2)->max_length)))
		{
			goto IL_000f;
		}
	}

IL_000a:
	{
		V_0 = (uint8_t*)((uintptr_t)0);
		goto IL_0018;
	}

IL_000f:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_1;
		NullCheck(L_3);
		V_0 = (uint8_t*)((uintptr_t)((L_3)->GetAddressAt(static_cast<il2cpp_array_size_t>(0))));
	}

IL_0018:
	{
		RuntimeObject* L_4 = ___0_decoder;
		uint8_t* L_5 = V_0;
		int32_t L_6 = ___2_offset;
		int32_t L_7 = ___3_length;
		int32_t L_8 = ___4_blockSize;
		NullCheck(L_4);
		int32_t L_9;
		L_9 = InterfaceFuncInvoker3< int32_t, uint8_t*, int32_t, int32_t >::Invoke(2, ILZ4Decoder_tC57329108FA68B225E5B07F207101575F846806E_il2cpp_TypeInfo_var, L_4, ((uint8_t*)il2cpp_codegen_add((intptr_t)L_5, L_6)), L_7, L_8);
		return L_9;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* LZ4FastChainEncoder_get_Context_m3C43FAD21220A0B408D441B5CFF3C33E849F5D10 (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* L_1;
		L_1 = PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_inline(L_0, PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_RuntimeMethod_var);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4FastChainEncoder__ctor_m0CB2616067C82CE2C3AA66F9E1B9357EC14B8E1C (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* __this, int32_t ___0_blockSize, int32_t ___1_extraBlocks, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_Alloc_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m5F64DC5B63EB62AFC9F76E712654CB067FD59AFE_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___0_blockSize;
		int32_t L_1 = ___1_extraBlocks;
		LZ4EncoderBase__ctor_m0C63FEEE505D8A357D20D312D44DDDAD1B916334(__this, (bool)1, L_0, L_1, NULL);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_2 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Alloc_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m5F64DC5B63EB62AFC9F76E712654CB067FD59AFE(L_2, (bool)1, PinnedMemory_Alloc_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m5F64DC5B63EB62AFC9F76E712654CB067FD59AFE_RuntimeMethod_var);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4FastChainEncoder_ReleaseUnmanaged_mF2D9071E92193EE9D8D19B24A860B93371E36D13 (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		LZ4EncoderBase_ReleaseUnmanaged_m7FDADC86AB43E37F7B674643E201B8CB0D881A55(__this, NULL);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Free_mEDBCF7EB216BBB4F4E2DEBC81F515C3C57DB4993(L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4FastChainEncoder_EncodeBlock_m1903B6CFC62310ED4142AEB930A31594F2B2764C (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* __this, uint8_t* ___0_source, int32_t ___1_sourceLength, uint8_t* ___2_target, int32_t ___3_targetLength, const RuntimeMethod* method) 
{
	{
		LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* L_0;
		L_0 = LZ4FastChainEncoder_get_Context_m3C43FAD21220A0B408D441B5CFF3C33E849F5D10(__this, NULL);
		uint8_t* L_1 = ___0_source;
		uint8_t* L_2 = ___2_target;
		int32_t L_3 = ___1_sourceLength;
		int32_t L_4 = ___3_targetLength;
		int32_t L_5;
		L_5 = LLxx_LZ4_compress_fast_continue_m6D928E7BDC4D52EC2CB69F293E388874244A0D10(L_0, L_1, L_2, L_3, L_4, 1, NULL);
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4FastChainEncoder_CopyDict_m7790FEDBE3D286560BB01F3F645416BC30C31994 (LZ4FastChainEncoder_tA8E2AA971E4BCBDD9359BA50ECC7BE5041C1907D* __this, uint8_t* ___0_target, int32_t ___1_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* L_0;
		L_0 = LZ4FastChainEncoder_get_Context_m3C43FAD21220A0B408D441B5CFF3C33E849F5D10(__this, NULL);
		uint8_t* L_1 = ___0_target;
		int32_t L_2 = ___1_length;
		il2cpp_codegen_runtime_class_init_inline(LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		int32_t L_3;
		L_3 = LL_LZ4_saveDict_mD246DF12474146A72485AE8E11818C62C7CF0D76(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* LZ4HighChainEncoder_get_Context_mEADA0D1AEEE3E601D6E883F6CDD1F5CD8BBC40FC (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* L_1;
		L_1 = PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_inline(L_0, PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_RuntimeMethod_var);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4HighChainEncoder__ctor_m4BA63E48B473B5A9B4F64E19AA3FD3835D88FAC1 (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* __this, int32_t ___0_level, int32_t ___1_blockSize, int32_t ___2_extraBlocks, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_Alloc_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_mEB816FC19062C2165154C6680B086A36A37D19B4_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		int32_t L_0 = ___1_blockSize;
		int32_t L_1 = ___2_extraBlocks;
		LZ4EncoderBase__ctor_m0C63FEEE505D8A357D20D312D44DDDAD1B916334(__this, (bool)1, L_0, L_1, NULL);
		int32_t L_2 = ___0_level;
		if ((((int32_t)L_2) >= ((int32_t)3)))
		{
			goto IL_0010;
		}
	}
	{
		___0_level = 3;
	}

IL_0010:
	{
		int32_t L_3 = ___0_level;
		if ((((int32_t)L_3) <= ((int32_t)((int32_t)12))))
		{
			goto IL_0019;
		}
	}
	{
		___0_level = ((int32_t)12);
	}

IL_0019:
	{
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_4 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Alloc_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_mEB816FC19062C2165154C6680B086A36A37D19B4(L_4, (bool)0, PinnedMemory_Alloc_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_mEB816FC19062C2165154C6680B086A36A37D19B4_RuntimeMethod_var);
		LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* L_5;
		L_5 = LZ4HighChainEncoder_get_Context_mEADA0D1AEEE3E601D6E883F6CDD1F5CD8BBC40FC(__this, NULL);
		il2cpp_codegen_runtime_class_init_inline(LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* L_6;
		L_6 = LL_LZ4_initStreamHC_mE3B709F18ECBB51BA8875DA37F499DCF3CF54589(L_5, NULL);
		LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* L_7;
		L_7 = LZ4HighChainEncoder_get_Context_mEADA0D1AEEE3E601D6E883F6CDD1F5CD8BBC40FC(__this, NULL);
		int32_t L_8 = ___0_level;
		LL_LZ4_resetStreamHC_fast_m585120F8027F9ECEBFB292AB6D365D6C2002BFC6(L_7, L_8, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void LZ4HighChainEncoder_ReleaseUnmanaged_m0419CFF2F5184B29CBEE9FF5D49F1107EEF61DF8 (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		LZ4EncoderBase_ReleaseUnmanaged_m7FDADC86AB43E37F7B674643E201B8CB0D881A55(__this, NULL);
		PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* L_0 = (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF*)(&__this->____contextPin);
		il2cpp_codegen_runtime_class_init_inline(PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF_il2cpp_TypeInfo_var);
		PinnedMemory_Free_mEDBCF7EB216BBB4F4E2DEBC81F515C3C57DB4993(L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4HighChainEncoder_EncodeBlock_mD6168B06381B4D76493074E859BB1FF4F2D7D86F (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* __this, uint8_t* ___0_source, int32_t ___1_sourceLength, uint8_t* ___2_target, int32_t ___3_targetLength, const RuntimeMethod* method) 
{
	{
		LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* L_0;
		L_0 = LZ4HighChainEncoder_get_Context_mEADA0D1AEEE3E601D6E883F6CDD1F5CD8BBC40FC(__this, NULL);
		uint8_t* L_1 = ___0_source;
		uint8_t* L_2 = ___2_target;
		int32_t L_3 = ___1_sourceLength;
		int32_t L_4 = ___3_targetLength;
		int32_t L_5;
		L_5 = LLxx_LZ4_compress_HC_continue_m36936AFC6D51FBDA0C85D8586B2EF74149292FDE(L_0, L_1, L_2, L_3, L_4, NULL);
		return L_5;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t LZ4HighChainEncoder_CopyDict_m9E5389B573105D455245BC6D5BB343F31826C867 (LZ4HighChainEncoder_t5887BC56E5B245E73F92F69A51EF0E06FDD21AEF* __this, uint8_t* ___0_target, int32_t ___1_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* L_0;
		L_0 = LZ4HighChainEncoder_get_Context_mEADA0D1AEEE3E601D6E883F6CDD1F5CD8BBC40FC(__this, NULL);
		uint8_t* L_1 = ___0_target;
		int32_t L_2 = ___1_length;
		il2cpp_codegen_runtime_class_init_inline(LL_t2FCED7E0482C3649B02B64B81A4C02FABF83D94D_il2cpp_TypeInfo_var);
		int32_t L_3;
		L_3 = LL_LZ4_saveDictHC_m9826A48FA1ED2E021BEC45337B792B3C9631333B(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint8_t* PinnedMemory_get_Pointer_m4189A355708FC26AA81202606183065B6852DDA5_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) 
{
	{
		uint8_t* L_0 = __this->____pointer;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Mem_RoundUp_mC8AF34452FA058367333A3E09A5AFC7CC99ECE2F_inline (int32_t ___0_value, int32_t ___1_step, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_value;
		int32_t L_1 = ___1_step;
		int32_t L_2 = ___1_step;
		int32_t L_3 = ___1_step;
		return ((int32_t)il2cpp_codegen_multiply(((int32_t)(((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(L_0, L_1)), 1))/L_2)), L_3));
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Mem_Move_m52A997797E0B97015D4A0F1E6CA0D404C692C4C3_inline (uint8_t* ___0_target, uint8_t* ___1_source, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		uint8_t* L_0 = ___1_source;
		uint8_t* L_1 = ___0_target;
		int32_t L_2 = ___2_length;
		int32_t L_3 = ___2_length;
		Buffer_MemoryCopy_mC1717FCF88DEBC2DAEA8B51C352628F4D2402F69((void*)L_0, (void*)L_1, ((int64_t)L_2), ((int64_t)L_3), NULL);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83* PinnedMemory_Reference_TisLZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83_m5B92AB0CCD52EE5AC5FE1E59A1B7A708EB4CE2F1_gshared_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) 
{
	{
		uint8_t* L_0 = __this->____pointer;
		return (LZ4_streamDecode_t_t37C7550765B50208DF3F01FACF4E674594BF8B83*)(L_0);
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_gshared_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____length;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_gshared_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____length;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497* PinnedMemory_Reference_TisLZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497_m28C87DE90B808FB73FCB7C76B09C3FE7370A5B78_gshared_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) 
{
	{
		uint8_t* L_0 = __this->____pointer;
		return (LZ4_stream_t_tC3D3BBC441AD1E876AB7E60515882FD9E2879497*)(L_0);
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6* PinnedMemory_Reference_TisLZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6_m44C01FEA871A31701A3574B8F971B5A7EDBD4FAF_gshared_inline (PinnedMemory_t8900AD50EFCFF021920A6BB728AF930A09A867BF* __this, const RuntimeMethod* method) 
{
	{
		uint8_t* L_0 = __this->____pointer;
		return (LZ4_streamHC_t_t79671014DF0CD8C6909D5EAEF1E340845A8B20E6*)(L_0);
	}
}
