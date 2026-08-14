#include "pch-cpp.hpp"

#ifndef _MSC_VER
# include <alloca.h>
#else
# include <malloc.h>
#endif


#include <limits>


template <typename T1, typename T2, typename T3>
struct VirtualActionInvoker3
{
	typedef void (*Action)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};
template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1>
struct VirtualFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4, typename T5>
struct VirtualFuncInvoker5
{
	typedef R (*Func)(void*, T1, T2, T3, T4, T5, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3, T4 p4, T5 p5)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, p3, p4, p5, invokeData.method);
	}
};
struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename T1>
struct InterfaceActionInvoker1
{
	typedef void (*Action)(void*, T1, const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};

// System.Collections.Generic.Dictionary`2<System.Int32,System.Text.Encoding>
struct Dictionary_2_t87EDE08B2E48F793A22DE50D6B3CC2E7EBB2DB54;
// System.Collections.Generic.Dictionary`2<System.Object,System.Object>
struct Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA;
// System.Collections.Generic.Dictionary`2<System.String,YooAsset.DiagnosticBundleInfo>
struct Dictionary_2_tC302C7D4B9565724CD3394831474206D2B54ABB4;
// System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>
struct Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485;
// System.Collections.Generic.IEnumerable`1<System.Object>
struct IEnumerable_1_tF95C9E01A913DD50575531C8305932628663D9E9;
// System.Collections.Generic.IEnumerable`1<YooAsset.ResourcePackage>
struct IEnumerable_1_t5BE6F175CB59484E23593F686358F80660637ACD;
// System.Collections.Generic.IEqualityComparer`1<System.String>
struct IEqualityComparer_1_tAE94C8F24AD5B94D4EE85CA9FC59E3409D41CAF7;
// System.Collections.Generic.IList`1<YooAsset.ResourcePackage>
struct IList_1_t16511A724C6D6C1B0C999276F788D1C47B2257F7;
// System.Collections.Generic.IReadOnlyList`1<YooAsset.ResourcePackage>
struct IReadOnlyList_1_tD4685588149DA86FE39C215224397FE6511036CD;
// System.Collections.Generic.Dictionary`2/KeyCollection<System.String,YooAsset.ResourcePackage>
struct KeyCollection_t2293990A10AB1F163FCF3F83E0D0BB6EA6B772CE;
// System.Collections.Generic.List`1<YooAsset.AsyncOperationBase>
struct List_1_t4F5C3340A86A42936A99CE1A6B886F090535F6ED;
// System.Collections.Generic.List`1<YooAsset.DiagnosticBundleInfo>
struct List_1_tCE0C831B44792588E507B5951C44EA83737CC10C;
// System.Collections.Generic.List`1<YooAsset.DiagnosticOperationInfo>
struct List_1_tF1DB4E0AA7AF62C37829405827DDB6C26BC216CA;
// System.Collections.Generic.List`1<YooAsset.DiagnosticPackageData>
struct List_1_t9688733B07B1CCAF05A6BD3BD94265259D1F47DF;
// System.Collections.Generic.List`1<YooAsset.DiagnosticProviderInfo>
struct List_1_tC6AC1ED18B2A8EF50627BDCA408474151C4B42ED;
// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D;
// System.Collections.Generic.List`1<YooAsset.ResourcePackage>
struct List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A;
// System.Collections.ObjectModel.ReadOnlyCollection`1<System.Object>
struct ReadOnlyCollection_1_t5397DF0DB61D1090E7BBC89395CECB8D020CED92;
// System.Collections.ObjectModel.ReadOnlyCollection`1<YooAsset.ResourcePackage>
struct ReadOnlyCollection_1_t061F523D9A44C7BC554F01F03FC6190D25BB4190;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.Object,System.Object>
struct ValueCollection_t038245E04B5D2A80048D9F8021A23E69A0C9DBAA;
// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,YooAsset.ResourcePackage>
struct ValueCollection_tDE147E77AFFDCDD6880C300BA0C3255A66F68F05;
// System.Collections.Generic.Dictionary`2/Entry<System.String,YooAsset.ResourcePackage>[]
struct EntryU5BU5D_tFB9EEF5BFBFE0A9E34F4F0374082548FFB80A7FD;
// System.Byte[]
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
// YooAsset.DiagnosticPackageData[]
struct DiagnosticPackageDataU5BU5D_tE73D568E4945E32387933FCD5DBFE2BCB7A2FECC;
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
// System.Int64[]
struct Int64U5BU5D_tAEDFCBDB5414E2A140A6F34C0538BF97FCF67A1D;
// System.IntPtr[]
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
// YooAsset.ResourcePackage[]
struct ResourcePackageU5BU5D_t88F68884F4F9B7D283AC85B0ADF90F35053C21D1;
// System.Diagnostics.StackTrace[]
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
// System.UInt16[]
struct UInt16U5BU5D_tEB7C42D811D999D2AA815BADC3FCCDD9C67B3F83;
// System.UInt32[]
struct UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA;
// System.ArgumentException
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
// System.ArgumentNullException
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
// System.ArgumentOutOfRangeException
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
// YooAsset.AsyncOperationScheduler
struct AsyncOperationScheduler_t217E88511C095D4989779E5D2FFF8485049258F3;
// YooAsset.BufferWriter
struct BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886;
// System.Globalization.CodePageDataItem
struct CodePageDataItem_t52460FA30AE37F4F26ACB81055E58002262F19F2;
// YooAsset.Crc32Algorithm
struct Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A;
// System.Text.DecoderFallback
struct DecoderFallback_t7324102215E4ED41EC065C02EB501CB0BC23CD90;
// YooAsset.DiagnosticPackageData
struct DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166;
// YooAsset.DiagnosticReport
struct DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256;
// System.IO.DirectoryInfo
struct DirectoryInfo_tEAEEC018EB49B4A71907FFEAFE935FAA8F9C1FE2;
// System.Text.EncoderFallback
struct EncoderFallback_tD2C40CE114AA9D8E1F7196608B2D088548015293;
// System.Text.Encoding
struct Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095;
// System.Exception
struct Exception_t;
// System.IO.FileInfo
struct FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C;
// System.IO.FileStream
struct FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8;
// YooAsset.FileSystemHost
struct FileSystemHost_t24D4F5877808E8890D6E11D3F593617C94CDB193;
// System.FormatException
struct FormatException_tCD210E92627903FFEDAAA706C08FB6222B4D012B;
// UnityEngine.GameObject
struct GameObject_t76FEDD663AB33C991A9C9A23129337651094216F;
// System.Security.Cryptography.HashAlgorithm
struct HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D;
// System.Collections.IDictionary
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
// YooAsset.ILogger
struct ILogger_tDF24C2D094417567E0429274CBA0896EF501517C;
// YooAsset.InitializePackageOperation
struct InitializePackageOperation_t76436B6C4CA07EBFF7ABD8819A384280D05E5707;
// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
// System.Security.Cryptography.MD5
struct MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A;
// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71;
// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C;
// System.OverflowException
struct OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C;
// YooAsset.ResourceManager
struct ResourceManager_tC27DBE237BAEAC755E5EB6AC4EB2B549387C3BDA;
// YooAsset.ResourcePackage
struct ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022;
// Microsoft.Win32.SafeHandles.SafeFileHandle
struct SafeFileHandle_t033FA6AAAC65F4BB25F4CBA9A242A58C95CD406E;
// System.Runtime.Serialization.SafeSerializationManager
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
// System.Threading.SemaphoreSlim
struct SemaphoreSlim_t0D5CB5685D9BFA5BF95CEC6E7395490F933E8DB2;
// System.IO.Stream
struct Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE;
// System.String
struct String_t;
// System.Text.StringBuilder
struct StringBuilder_t;
// System.Void
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
// YooAsset.YooAssetsDriver
struct YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5;
// YooAsset.YooException
struct YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A;
// YooAsset.YooHandleInvalidException
struct YooHandleInvalidException_t0A9EDA08A6E575B3CF53E78BB64AC71C388F0F8A;
// YooAsset.YooInternalException
struct YooInternalException_tC20B3CBDB82872DC4B19437B36709CF9A6B50A9C;
// YooAsset.YooManifestInvalidException
struct YooManifestInvalidException_t7CFFF6FE4095CB2A769E048462616DEAD8505D4A;
// YooAsset.YooPackageInvalidException
struct YooPackageInvalidException_t40185CD2033BB24A88FF591CAA25083C88651068;
// YooAsset.Crc32Algorithm/Crc32Table
struct Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6;
// System.IO.Stream/ReadWriteTask
struct ReadWriteTask_t0821BF49EE38596C7734E86E1A6A39D769BE2C05;

IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FormatException_tCD210E92627903FFEDAAA706C08FB6222B4D012B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* GameObject_t76FEDD663AB33C991A9C9A23129337651094216F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringBuilder_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* String_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral03CF13FCF21F7356CB29CA6878C545117C724E80;
IL2CPP_EXTERN_C String_t* _stringLiteral0458562336F91AC3F0C3FE71A886E75CE5C8F84A;
IL2CPP_EXTERN_C String_t* _stringLiteral0B62C91AFC9714513A9642F569278330AFD5D917;
IL2CPP_EXTERN_C String_t* _stringLiteral0D8AC451C6FA66B39C1BA21CC466738AF68062B5;
IL2CPP_EXTERN_C String_t* _stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2;
IL2CPP_EXTERN_C String_t* _stringLiteral1A3368DAE484FE379E69F430C2A7AAC7B6DBF7C3;
IL2CPP_EXTERN_C String_t* _stringLiteral1DBDC50C7E4553DA32FA86EF60A7312BBCC4A6AA;
IL2CPP_EXTERN_C String_t* _stringLiteral22572A616403F75775C8AE61E7C1E8E848299BE8;
IL2CPP_EXTERN_C String_t* _stringLiteral27DE7C20FD22460FDB2588A6C180E17243266C0D;
IL2CPP_EXTERN_C String_t* _stringLiteral2EE202C5315CE67BC1F4ABEBB5BFF740404AE2F8;
IL2CPP_EXTERN_C String_t* _stringLiteral3035FFA25B3E08CC11832D1EBD829F77D77A037F;
IL2CPP_EXTERN_C String_t* _stringLiteral3B77922C3A2E8F89E4C7359003D66665B608BA30;
IL2CPP_EXTERN_C String_t* _stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8;
IL2CPP_EXTERN_C String_t* _stringLiteral476AFBD5267EC58342DBEB3F7BB9AA7AF0AEF88D;
IL2CPP_EXTERN_C String_t* _stringLiteral4ADB4211041338DF5EBD02242A8B7873C4026F27;
IL2CPP_EXTERN_C String_t* _stringLiteral4E6231226F0A62484622AE51964EB5710BB528F9;
IL2CPP_EXTERN_C String_t* _stringLiteral627E01AEC3E0969B381F298D9C5A9E282F7B23C1;
IL2CPP_EXTERN_C String_t* _stringLiteral62F4369D814C01EC394D14DC33AA3B693A32716D;
IL2CPP_EXTERN_C String_t* _stringLiteral6977115796DBF40CCCEDA7754040818682CBF992;
IL2CPP_EXTERN_C String_t* _stringLiteral6A1D52382547009AB732F651FE2CA42F1BBA769A;
IL2CPP_EXTERN_C String_t* _stringLiteral6CC1DBAD2F85C505B52D6AB55136216391EA743A;
IL2CPP_EXTERN_C String_t* _stringLiteral75C9716749EA210206E3467390B7A11F3F33DDFA;
IL2CPP_EXTERN_C String_t* _stringLiteral7ACA34FD81900767B6FAD748BAAEF3F03C87EF79;
IL2CPP_EXTERN_C String_t* _stringLiteral7DA692E1C7D8D98180A7A47A031E993F0D76A45E;
IL2CPP_EXTERN_C String_t* _stringLiteral94842FEF2DDF7840380B0CE6443F5BEDAC99C492;
IL2CPP_EXTERN_C String_t* _stringLiteral9516D307544E987B43CAD50597CDC367CCDCDF8C;
IL2CPP_EXTERN_C String_t* _stringLiteral969BFB581E9F7D108B711FC5DC0307CC1957B614;
IL2CPP_EXTERN_C String_t* _stringLiteralA44A39671D4B7FA8FBE50D795EAB52248D5C5469;
IL2CPP_EXTERN_C String_t* _stringLiteralA4A1E3D070A0F7131EE11BF696B5D67B0D5A8123;
IL2CPP_EXTERN_C String_t* _stringLiteralA929F9B4FD405482CE681D9E9297AF08F5469025;
IL2CPP_EXTERN_C String_t* _stringLiteralAE1B3CB371C9291D34EB334456EBC01AC8284947;
IL2CPP_EXTERN_C String_t* _stringLiteralAFAF46EC79E2185CFAE1A529346F31298F67A614;
IL2CPP_EXTERN_C String_t* _stringLiteralB3AAC153B63A33D4143DD3E6F0D663AB6986F1CA;
IL2CPP_EXTERN_C String_t* _stringLiteralB5223A52976236D7826FCE5928B96C6A4B8789D9;
IL2CPP_EXTERN_C String_t* _stringLiteralC18FBCF47192407CDE354D661AB9E2C6E6D37B9C;
IL2CPP_EXTERN_C String_t* _stringLiteralC263EA29ADF3548CFEBC57B532EED28451A56C10;
IL2CPP_EXTERN_C String_t* _stringLiteralC7A7939E82BEFEF8DDB755713442AA62963F09F8;
IL2CPP_EXTERN_C String_t* _stringLiteralCCD1864C79311792DA5212AC7C7C93539F3D26A7;
IL2CPP_EXTERN_C String_t* _stringLiteralD022821CCC942F161E496B5F0F4FCF3CB5191B46;
IL2CPP_EXTERN_C String_t* _stringLiteralD1A8FE4AB3AE07AC130A06D897844AADC6310343;
IL2CPP_EXTERN_C String_t* _stringLiteralD280B7F45B56BE066D46288D80C05EC24F9BEA11;
IL2CPP_EXTERN_C String_t* _stringLiteralD999C15961E364746AD7ED275769D73DA5AD2EC9;
IL2CPP_EXTERN_C String_t* _stringLiteralDCD017E0FE2BE25D5CA649232DD2365F7166F624;
IL2CPP_EXTERN_C String_t* _stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB;
IL2CPP_EXTERN_C String_t* _stringLiteralEDC12722FE0763003109C7EDBACB6977C0E31132;
IL2CPP_EXTERN_C String_t* _stringLiteralEE7F5E45994216A27D1D33715B219BA214C3E922;
IL2CPP_EXTERN_C String_t* _stringLiteralF18840F490E42D3CE48CDCBF47229C1C240F8ABE;
IL2CPP_EXTERN_C String_t* _stringLiteralF7E6C53D86D8ADC0DB8EFC0A2CD9877CC8BC9914;
IL2CPP_EXTERN_C String_t* _stringLiteralF8DC82C70469FE2D0AF8F2281D680FBA94C66A91;
IL2CPP_EXTERN_C String_t* _stringLiteralFBFED6DEA5A92748E7B7A0A236B4FBA1EFEF38C6;
IL2CPP_EXTERN_C String_t* _stringLiteralFE79FF373808574898C82AC1320C55C1182FB75A;
IL2CPP_EXTERN_C const RuntimeMethod* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_GetHexValue_m1894E10657D4E082449FD2BDBCFD3F9DC1D27CE9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_WriteBytes_mFFB036CE6E80DDBDD25891820C2307169C70D6D0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_WriteHash16_m02719D0E41A0D7850A50226235D90F7C7DC58AA3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_WriteInt32Array_m8677E7E8DAD709750CAB4553B5220B9E88AA9EB4_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_WriteInt64Array_m1F47BECC2E9EE938370903534BD02D104E50DA7C_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_WriteStringArray_m4E887F02C56F940C89164195C03DC333F267CC55_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_WriteString_m2E028BF37195F2327DD568575AF11C8B517CB9AF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* BufferWriter_WriteUInt16Array_mA2ACA3AFABD63E0FAB1A056F1D9E2B99B7DF05D7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Crc32Algorithm_Append_mD383624A52A7A3954606ECB619A420709D3773F0_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Crc32Algorithm_ComputeAndWriteToEnd_mE0C4AEF24A018DE004B7C62DCC4DB5D425060194_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Crc32Algorithm_ComputeAndWriteToEnd_mF518F1446D3957F0FE3E274530EEC6064B3BDB39_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Crc32Algorithm_IsValidWithCrcAtEnd_m010A93DE5E2EB4ADFED5D3E72F08D8C40D4D0953_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Crc32Table_Init_m448B7CBD4FF100B3E24D6BE32721B92BBA3FB083_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Add_m69D96655686FB05FE37338F69546FEF5476643F9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Clear_m3DF3901DB3A30E642430DAC0F82C6FA16899E0AD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_Remove_m22434868E65E5F99BF0721FC03C3A0CDA56227E2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_TryGetValue_m4D5689CD94F80622B29424BF319F986F717E3836_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2__ctor_m075E9160B64D735FFD315C8CC99FFBA0F0DB6D37_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Dictionary_2_get_Values_m5CAA2FE0FFF5CEF761B008A26083BFCB09CF6F45_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerable_ToList_TisResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_m287EC95696FE659B24CE87E91A86558EF2AC25A8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FileUtility_WriteAllBytes_m433CB157F81205A1E9D48A46161108DA0414E444_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* FileUtility_WriteAllText_m19EAD0113063D600AA40F6362F1EF62900EEB12A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GameObject_AddComponent_TisYooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_m63701C29C2F16B985050086A751E117399009AB7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeCrc32AsUInt_m46E0FE70DC632C19A614A3F7F3A69B080193AF9B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeCrc32AsUInt_m730D9B60208F3B015B37878D38FA0A316E261F16_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeCrc32AsUInt_m83E7FBA6918726C0D0E79E744EC30BF7C8117EC3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeCrc32_m963EDAC0A15FE240A1A085CD16173BF4DC83469E_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeCrc32_m989632D1F41FA0AB5CD33D569E5C67D76F1C3E5D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeCrc32_mE3A0DCAEF9614BF7F6E9741C4958E0D149F09A41_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeFileCrc32AsUInt_mED08096BDC4F84716344FD7C01983EEB040ACCA1_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeFileCrc32_m66C7F539AD160506095C487702FCEABB494D0903_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeFileMD5_m0564F40E8A90232474C52FF7A4B23F34212F495F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeMD5_m69B1146A2AA9DE635769548761680771E178FE3D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeMD5_mC30108B7925F2EEA5A7145690ABEA61789B82D4F_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashUtility_ComputeMD5_mEBE74261CEE4CEC2508960584AF8FFB549C5DCC7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_Add_mFE750985B9D9962D25630D9AB82DDDA21CEB800A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* List_1_AsReadOnly_mC01B4B51A82AC741EEC9A021BBD9B98613E2CEF5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PathUtility_Combine_m4F74CC4C03DB1C83255A40383BFB8452A23D81B6_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PathUtility_Combine_m6920072B21881851CD528AEB1215A7B926A1B43A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PathUtility_Combine_m6A27D589F2324DFC34626385A25BFE05153466CF_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PathUtility_ContainsDoubleSlashes_mEC2B8F143DA540A4A50341A5EEE0848AA2C36292_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PathUtility_NormalizePath_m00E29DABA2FC8B2A6BF3BF9AFBC989ECF82097D8_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StringUtility_Format_m01B57791BBB6FFDE33EBEF1730890E5EEB7F4C15_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StringUtility_Format_m56943693D959257C024A22C4DA4A9BA37E9878ED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StringUtility_Format_m57FE5C4829C2170C2BF8284B1EB2F92D2F7FF1B7_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* StringUtility_Format_mFDB7AA995F59B6BB794195CB0A9C1612627F2B4B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* YooAssets_CheckInitialized_m3935FD3DA866468938B8EBA04EA8F4EFE746C70B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* YooAssets_CreatePackage_m0049EFAB26780247F20A5FAC78F6A500E19DC028_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* YooAssets_GetPackage_m68AE6D22A074754AB7926D47C10DC2DC1CA9C098_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* YooAssets_Initialize_mB0A84BF8A5A714A29327289CC2D8FB194DAF56F3_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* YooAssets_RemovePackage_m558093D246A6C342F622962D1BFCF4293A098D3D_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* YooAssets_SetAsyncOperationMaxTimeSlice_m61AD93B14C04A5DC777A03C66F104477E5CC8F56_RuntimeMethod_var;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct Int64U5BU5D_tAEDFCBDB5414E2A140A6F34C0538BF97FCF67A1D;
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
struct UInt16U5BU5D_tEB7C42D811D999D2AA815BADC3FCCDD9C67B3F83;
struct UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif

// System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>
struct Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485  : public RuntimeObject
{
	// System.Int32[] System.Collections.Generic.Dictionary`2::_buckets
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets_0;
	// System.Collections.Generic.Dictionary`2/Entry<TKey,TValue>[] System.Collections.Generic.Dictionary`2::_entries
	EntryU5BU5D_tFB9EEF5BFBFE0A9E34F4F0374082548FFB80A7FD* ____entries_1;
	// System.Int32 System.Collections.Generic.Dictionary`2::_count
	int32_t ____count_2;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeList
	int32_t ____freeList_3;
	// System.Int32 System.Collections.Generic.Dictionary`2::_freeCount
	int32_t ____freeCount_4;
	// System.Int32 System.Collections.Generic.Dictionary`2::_version
	int32_t ____version_5;
	// System.Collections.Generic.IEqualityComparer`1<TKey> System.Collections.Generic.Dictionary`2::_comparer
	RuntimeObject* ____comparer_6;
	// System.Collections.Generic.Dictionary`2/KeyCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_keys
	KeyCollection_t2293990A10AB1F163FCF3F83E0D0BB6EA6B772CE* ____keys_7;
	// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2::_values
	ValueCollection_tDE147E77AFFDCDD6880C300BA0C3255A66F68F05* ____values_8;
	// System.Object System.Collections.Generic.Dictionary`2::_syncRoot
	RuntimeObject* ____syncRoot_9;
};

// System.EmptyArray`1<System.Byte>
struct EmptyArray_1_t7187E746F328254739F076CFBCAABB28D4B4554C  : public RuntimeObject
{
};

// System.Collections.Generic.List`1<YooAsset.DiagnosticPackageData>
struct List_1_t9688733B07B1CCAF05A6BD3BD94265259D1F47DF  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	DiagnosticPackageDataU5BU5D_tE73D568E4945E32387933FCD5DBFE2BCB7A2FECC* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

// System.Collections.Generic.List`1<YooAsset.ResourcePackage>
struct List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A  : public RuntimeObject
{
	// T[] System.Collections.Generic.List`1::_items
	ResourcePackageU5BU5D_t88F68884F4F9B7D283AC85B0ADF90F35053C21D1* ____items_1;
	// System.Int32 System.Collections.Generic.List`1::_size
	int32_t ____size_2;
	// System.Int32 System.Collections.Generic.List`1::_version
	int32_t ____version_3;
	// System.Object System.Collections.Generic.List`1::_syncRoot
	RuntimeObject* ____syncRoot_4;
};

// System.Collections.ObjectModel.ReadOnlyCollection`1<YooAsset.ResourcePackage>
struct ReadOnlyCollection_1_t061F523D9A44C7BC554F01F03FC6190D25BB4190  : public RuntimeObject
{
	// System.Collections.Generic.IList`1<T> System.Collections.ObjectModel.ReadOnlyCollection`1::list
	RuntimeObject* ___list_0;
	// System.Object System.Collections.ObjectModel.ReadOnlyCollection`1::_syncRoot
	RuntimeObject* ____syncRoot_1;
};

// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,YooAsset.ResourcePackage>
struct ValueCollection_tDE147E77AFFDCDD6880C300BA0C3255A66F68F05  : public RuntimeObject
{
	// System.Collections.Generic.Dictionary`2<TKey,TValue> System.Collections.Generic.Dictionary`2/ValueCollection::_dictionary
	Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* ____dictionary_0;
};

// YooAsset.AsyncOperationScheduler
struct AsyncOperationScheduler_t217E88511C095D4989779E5D2FFF8485049258F3  : public RuntimeObject
{
	// System.Collections.Generic.List`1<YooAsset.AsyncOperationBase> YooAsset.AsyncOperationScheduler::_runningOperations
	List_1_t4F5C3340A86A42936A99CE1A6B886F090535F6ED* ____runningOperations_0;
	// System.Collections.Generic.List`1<YooAsset.AsyncOperationBase> YooAsset.AsyncOperationScheduler::_pendingOperations
	List_1_t4F5C3340A86A42936A99CE1A6B886F090535F6ED* ____pendingOperations_1;
	// System.UInt32 YooAsset.AsyncOperationScheduler::_priority
	uint32_t ____priority_2;
	// System.String YooAsset.AsyncOperationScheduler::<PackageName>k__BackingField
	String_t* ___U3CPackageNameU3Ek__BackingField_3;
	// System.Boolean YooAsset.AsyncOperationScheduler::<IsDirty>k__BackingField
	bool ___U3CIsDirtyU3Ek__BackingField_4;
	// System.Int32 YooAsset.AsyncOperationScheduler::<CreationOrder>k__BackingField
	int32_t ___U3CCreationOrderU3Ek__BackingField_5;
};

// System.BitConverter
struct BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27  : public RuntimeObject
{
};

// YooAsset.BufferWriter
struct BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886  : public RuntimeObject
{
	// System.Byte[] YooAsset.BufferWriter::_buffer
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ____buffer_0;
	// System.Int32 YooAsset.BufferWriter::_position
	int32_t ____position_1;
};

// YooAsset.DiagnosticPackageData
struct DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166  : public RuntimeObject
{
	// System.Collections.Generic.Dictionary`2<System.String,YooAsset.DiagnosticBundleInfo> YooAsset.DiagnosticPackageData::_bundleInfoDict
	Dictionary_2_tC302C7D4B9565724CD3394831474206D2B54ABB4* ____bundleInfoDict_0;
	// System.Boolean YooAsset.DiagnosticPackageData::_isParsed
	bool ____isParsed_1;
	// System.String YooAsset.DiagnosticPackageData::PackageName
	String_t* ___PackageName_2;
	// System.Collections.Generic.List`1<YooAsset.DiagnosticProviderInfo> YooAsset.DiagnosticPackageData::ProviderInfos
	List_1_tC6AC1ED18B2A8EF50627BDCA408474151C4B42ED* ___ProviderInfos_3;
	// System.Collections.Generic.List`1<YooAsset.DiagnosticBundleInfo> YooAsset.DiagnosticPackageData::BundleInfos
	List_1_tCE0C831B44792588E507B5951C44EA83737CC10C* ___BundleInfos_4;
	// System.Collections.Generic.List`1<YooAsset.DiagnosticOperationInfo> YooAsset.DiagnosticPackageData::OperationInfos
	List_1_tF1DB4E0AA7AF62C37829405827DDB6C26BC216CA* ___OperationInfos_5;
};

// YooAsset.DiagnosticReport
struct DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256  : public RuntimeObject
{
	// System.String YooAsset.DiagnosticReport::ProtocolVersion
	String_t* ___ProtocolVersion_0;
	// System.Int32 YooAsset.DiagnosticReport::FrameCount
	int32_t ___FrameCount_1;
	// System.Collections.Generic.List`1<YooAsset.DiagnosticPackageData> YooAsset.DiagnosticReport::PackageDataList
	List_1_t9688733B07B1CCAF05A6BD3BD94265259D1F47DF* ___PackageDataList_2;
};

// System.Text.Encoding
struct Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095  : public RuntimeObject
{
	// System.Int32 System.Text.Encoding::m_codePage
	int32_t ___m_codePage_9;
	// System.Globalization.CodePageDataItem System.Text.Encoding::dataItem
	CodePageDataItem_t52460FA30AE37F4F26ACB81055E58002262F19F2* ___dataItem_10;
	// System.Boolean System.Text.Encoding::m_deserializedFromEverett
	bool ___m_deserializedFromEverett_11;
	// System.Boolean System.Text.Encoding::m_isReadOnly
	bool ___m_isReadOnly_12;
	// System.Text.EncoderFallback System.Text.Encoding::encoderFallback
	EncoderFallback_tD2C40CE114AA9D8E1F7196608B2D088548015293* ___encoderFallback_13;
	// System.Text.DecoderFallback System.Text.Encoding::decoderFallback
	DecoderFallback_t7324102215E4ED41EC065C02EB501CB0BC23CD90* ___decoderFallback_14;
};

// YooAsset.FileUtility
struct FileUtility_t5449A663405CBC365480B6DCAC03B177EA2C383B  : public RuntimeObject
{
};

// System.Security.Cryptography.HashAlgorithm
struct HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D  : public RuntimeObject
{
	// System.Boolean System.Security.Cryptography.HashAlgorithm::_disposed
	bool ____disposed_0;
	// System.Int32 System.Security.Cryptography.HashAlgorithm::HashSizeValue
	int32_t ___HashSizeValue_1;
	// System.Byte[] System.Security.Cryptography.HashAlgorithm::HashValue
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___HashValue_2;
	// System.Int32 System.Security.Cryptography.HashAlgorithm::State
	int32_t ___State_3;
};

// YooAsset.HashUtility
struct HashUtility_tC80280D7F13E8274BB51D195E5E00FC87C5AC83D  : public RuntimeObject
{
};

// System.MarshalByRefObject
struct MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE  : public RuntimeObject
{
	// System.Object System.MarshalByRefObject::_identity
	RuntimeObject* ____identity_0;
};
// Native definition for P/Invoke marshalling of System.MarshalByRefObject
struct MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE_marshaled_pinvoke
{
	Il2CppIUnknown* ____identity_0;
};
// Native definition for COM marshalling of System.MarshalByRefObject
struct MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE_marshaled_com
{
	Il2CppIUnknown* ____identity_0;
};

// YooAsset.PathUtility
struct PathUtility_t820434FFD3142C7DEBC33F8C6DA67F3C5068BBD7  : public RuntimeObject
{
};

// YooAsset.ResourcePackage
struct ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022  : public RuntimeObject
{
	// YooAsset.InitializePackageOperation YooAsset.ResourcePackage::_initializeOp
	InitializePackageOperation_t76436B6C4CA07EBFF7ABD8819A384280D05E5707* ____initializeOp_0;
	// YooAsset.ResourceManager YooAsset.ResourcePackage::_resourceManager
	ResourceManager_tC27DBE237BAEAC755E5EB6AC4EB2B549387C3BDA* ____resourceManager_1;
	// YooAsset.FileSystemHost YooAsset.ResourcePackage::_fileSystemHost
	FileSystemHost_t24D4F5877808E8890D6E11D3F593617C94CDB193* ____fileSystemHost_2;
	// System.String YooAsset.ResourcePackage::<PackageName>k__BackingField
	String_t* ___U3CPackageNameU3Ek__BackingField_3;
};

// System.String
struct String_t  : public RuntimeObject
{
	// System.Int32 System.String::_stringLength
	int32_t ____stringLength_4;
	// System.Char System.String::_firstChar
	Il2CppChar ____firstChar_5;
};

// System.Text.StringBuilder
struct StringBuilder_t  : public RuntimeObject
{
	// System.Char[] System.Text.StringBuilder::m_ChunkChars
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___m_ChunkChars_0;
	// System.Text.StringBuilder System.Text.StringBuilder::m_ChunkPrevious
	StringBuilder_t* ___m_ChunkPrevious_1;
	// System.Int32 System.Text.StringBuilder::m_ChunkLength
	int32_t ___m_ChunkLength_2;
	// System.Int32 System.Text.StringBuilder::m_ChunkOffset
	int32_t ___m_ChunkOffset_3;
	// System.Int32 System.Text.StringBuilder::m_MaxCapacity
	int32_t ___m_MaxCapacity_4;
};

// YooAsset.StringUtility
struct StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686  : public RuntimeObject
{
};

// YooAsset.TextUtility
struct TextUtility_tD4BB25E7E2058C90440957A6292FC4DF3E3DD2C2  : public RuntimeObject
{
};

// YooAsset.TimeUtility
struct TimeUtility_tCE87187887473B1A339441CBF6AAE5E18CE39911  : public RuntimeObject
{
};

// System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
// Native definition for P/Invoke marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
// Native definition for COM marshalling of System.ValueType
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};

// YooAsset.YooAssets
struct YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56  : public RuntimeObject
{
};

// YooAsset.YooLogger
struct YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF  : public RuntimeObject
{
};

// YooAsset.Crc32Algorithm/Crc32Table
struct Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6  : public RuntimeObject
{
	// System.UInt32[] YooAsset.Crc32Algorithm/Crc32Table::_table
	UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* ____table_1;
};

// System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>
struct KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	RuntimeObject* ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	RuntimeObject* ___value_1;
};

// System.Collections.Generic.KeyValuePair`2<System.String,YooAsset.ResourcePackage>
struct KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 
{
	// TKey System.Collections.Generic.KeyValuePair`2::key
	String_t* ___key_0;
	// TValue System.Collections.Generic.KeyValuePair`2::value
	ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* ___value_1;
};

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	// System.Boolean System.Boolean::m_value
	bool ___m_value_0;
};

// System.Byte
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	// System.Byte System.Byte::m_value
	uint8_t ___m_value_0;
};

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	// System.Char System.Char::m_value
	Il2CppChar ___m_value_0;
};

// YooAsset.Crc32Algorithm
struct Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A  : public HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D
{
	// System.UInt32 YooAsset.Crc32Algorithm::_currentCrc
	uint32_t ____currentCrc_4;
	// System.UInt32 YooAsset.Crc32Algorithm::<Crc32Value>k__BackingField
	uint32_t ___U3CCrc32ValueU3Ek__BackingField_5;
};

// System.Double
struct Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F 
{
	// System.Double System.Double::m_value
	double ___m_value_0;
};

// System.Int16
struct Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175 
{
	// System.Int16 System.Int16::m_value
	int16_t ___m_value_0;
};

// System.Int32
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	// System.Int32 System.Int32::m_value
	int32_t ___m_value_0;
};

// System.Int64
struct Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3 
{
	// System.Int64 System.Int64::m_value
	int64_t ___m_value_0;
};

// System.IntPtr
struct IntPtr_t 
{
	// System.Void* System.IntPtr::m_value
	void* ___m_value_0;
};

// System.Security.Cryptography.MD5
struct MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A  : public HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D
{
};

// System.IO.Stream
struct Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE  : public MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE
{
	// System.IO.Stream/ReadWriteTask System.IO.Stream::_activeReadWriteTask
	ReadWriteTask_t0821BF49EE38596C7734E86E1A6A39D769BE2C05* ____activeReadWriteTask_2;
	// System.Threading.SemaphoreSlim System.IO.Stream::_asyncActiveSemaphore
	SemaphoreSlim_t0D5CB5685D9BFA5BF95CEC6E7395490F933E8DB2* ____asyncActiveSemaphore_3;
};

// System.UInt16
struct UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455 
{
	// System.UInt16 System.UInt16::m_value
	uint16_t ___m_value_0;
};

// System.UInt32
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	// System.UInt32 System.UInt32::m_value
	uint32_t ___m_value_0;
};

// System.UInt64
struct UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF 
{
	// System.UInt64 System.UInt64::m_value
	uint64_t ___m_value_0;
};

// System.Void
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

// Interop/Kernel32/FILE_TIME
struct FILE_TIME_tBD950B410C18B85474477EEA8F3651A2BD367965 
{
	// System.UInt32 Interop/Kernel32/FILE_TIME::dwLowDateTime
	uint32_t ___dwLowDateTime_0;
	// System.UInt32 Interop/Kernel32/FILE_TIME::dwHighDateTime
	uint32_t ___dwHighDateTime_1;
};

// System.Collections.Generic.Dictionary`2/Enumerator<System.Object,System.Object>
struct Enumerator_tEA93FE2B778D098F590CA168BEFC4CD85D73A6B9 
{
	// System.Collections.Generic.Dictionary`2<TKey,TValue> System.Collections.Generic.Dictionary`2/Enumerator::_dictionary
	Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* ____dictionary_0;
	// System.Int32 System.Collections.Generic.Dictionary`2/Enumerator::_version
	int32_t ____version_1;
	// System.Int32 System.Collections.Generic.Dictionary`2/Enumerator::_index
	int32_t ____index_2;
	// System.Collections.Generic.KeyValuePair`2<TKey,TValue> System.Collections.Generic.Dictionary`2/Enumerator::_current
	KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 ____current_3;
	// System.Int32 System.Collections.Generic.Dictionary`2/Enumerator::_getEnumeratorRetType
	int32_t ____getEnumeratorRetType_4;
};

// System.Collections.Generic.Dictionary`2/Enumerator<System.String,YooAsset.ResourcePackage>
struct Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3 
{
	// System.Collections.Generic.Dictionary`2<TKey,TValue> System.Collections.Generic.Dictionary`2/Enumerator::_dictionary
	Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* ____dictionary_0;
	// System.Int32 System.Collections.Generic.Dictionary`2/Enumerator::_version
	int32_t ____version_1;
	// System.Int32 System.Collections.Generic.Dictionary`2/Enumerator::_index
	int32_t ____index_2;
	// System.Collections.Generic.KeyValuePair`2<TKey,TValue> System.Collections.Generic.Dictionary`2/Enumerator::_current
	KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 ____current_3;
	// System.Int32 System.Collections.Generic.Dictionary`2/Enumerator::_getEnumeratorRetType
	int32_t ____getEnumeratorRetType_4;
};

// System.Exception
struct Exception_t  : public RuntimeObject
{
	// System.String System.Exception::_className
	String_t* ____className_1;
	// System.String System.Exception::_message
	String_t* ____message_2;
	// System.Collections.IDictionary System.Exception::_data
	RuntimeObject* ____data_3;
	// System.Exception System.Exception::_innerException
	Exception_t* ____innerException_4;
	// System.String System.Exception::_helpURL
	String_t* ____helpURL_5;
	// System.Object System.Exception::_stackTrace
	RuntimeObject* ____stackTrace_6;
	// System.String System.Exception::_stackTraceString
	String_t* ____stackTraceString_7;
	// System.String System.Exception::_remoteStackTraceString
	String_t* ____remoteStackTraceString_8;
	// System.Int32 System.Exception::_remoteStackIndex
	int32_t ____remoteStackIndex_9;
	// System.Object System.Exception::_dynamicMethods
	RuntimeObject* ____dynamicMethods_10;
	// System.Int32 System.Exception::_HResult
	int32_t ____HResult_11;
	// System.String System.Exception::_source
	String_t* ____source_12;
	// System.Runtime.Serialization.SafeSerializationManager System.Exception::_safeSerializationManager
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	// System.Diagnostics.StackTrace[] System.Exception::captured_traces
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	// System.IntPtr[] System.Exception::native_trace_ips
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips_15;
	// System.Int32 System.Exception::caught_in_unmanaged
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for P/Invoke marshalling of System.Exception
struct Exception_t_marshaled_pinvoke
{
	char* ____className_1;
	char* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_pinvoke* ____innerException_4;
	char* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	char* ____stackTraceString_7;
	char* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	char* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};
// Native definition for COM marshalling of System.Exception
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className_1;
	Il2CppChar* ____message_2;
	RuntimeObject* ____data_3;
	Exception_t_marshaled_com* ____innerException_4;
	Il2CppChar* ____helpURL_5;
	Il2CppIUnknown* ____stackTrace_6;
	Il2CppChar* ____stackTraceString_7;
	Il2CppChar* ____remoteStackTraceString_8;
	int32_t ____remoteStackIndex_9;
	Il2CppIUnknown* ____dynamicMethods_10;
	int32_t ____HResult_11;
	Il2CppChar* ____source_12;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager_13;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces_14;
	Il2CppSafeArray/*NONE*/* ___native_trace_ips_15;
	int32_t ___caught_in_unmanaged_16;
};

// System.IO.FileStream
struct FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8  : public Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE
{
	// System.Byte[] System.IO.FileStream::buf
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___buf_6;
	// System.String System.IO.FileStream::name
	String_t* ___name_7;
	// Microsoft.Win32.SafeHandles.SafeFileHandle System.IO.FileStream::safeHandle
	SafeFileHandle_t033FA6AAAC65F4BB25F4CBA9A242A58C95CD406E* ___safeHandle_8;
	// System.Boolean System.IO.FileStream::isExposed
	bool ___isExposed_9;
	// System.Int64 System.IO.FileStream::append_startpos
	int64_t ___append_startpos_10;
	// System.IO.FileAccess System.IO.FileStream::access
	int32_t ___access_11;
	// System.Boolean System.IO.FileStream::owner
	bool ___owner_12;
	// System.Boolean System.IO.FileStream::async
	bool ___async_13;
	// System.Boolean System.IO.FileStream::canseek
	bool ___canseek_14;
	// System.Boolean System.IO.FileStream::anonymous
	bool ___anonymous_15;
	// System.Boolean System.IO.FileStream::buf_dirty
	bool ___buf_dirty_16;
	// System.Int32 System.IO.FileStream::buf_size
	int32_t ___buf_size_17;
	// System.Int32 System.IO.FileStream::buf_length
	int32_t ___buf_length_18;
	// System.Int32 System.IO.FileStream::buf_offset
	int32_t ___buf_offset_19;
	// System.Int64 System.IO.FileStream::buf_start
	int64_t ___buf_start_20;
};

// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C  : public RuntimeObject
{
	// System.IntPtr UnityEngine.Object::m_CachedPtr
	intptr_t ___m_CachedPtr_0;
};
// Native definition for P/Invoke marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_pinvoke
{
	intptr_t ___m_CachedPtr_0;
};
// Native definition for COM marshalling of UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_com
{
	intptr_t ___m_CachedPtr_0;
};

// Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA
struct WIN32_FILE_ATTRIBUTE_DATA_tD093F8658579DA72CCD2E158A681DDE37834F73B 
{
	// System.Int32 Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA::dwFileAttributes
	int32_t ___dwFileAttributes_0;
	// Interop/Kernel32/FILE_TIME Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA::ftCreationTime
	FILE_TIME_tBD950B410C18B85474477EEA8F3651A2BD367965 ___ftCreationTime_1;
	// Interop/Kernel32/FILE_TIME Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA::ftLastAccessTime
	FILE_TIME_tBD950B410C18B85474477EEA8F3651A2BD367965 ___ftLastAccessTime_2;
	// Interop/Kernel32/FILE_TIME Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA::ftLastWriteTime
	FILE_TIME_tBD950B410C18B85474477EEA8F3651A2BD367965 ___ftLastWriteTime_3;
	// System.UInt32 Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA::nFileSizeHigh
	uint32_t ___nFileSizeHigh_4;
	// System.UInt32 Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA::nFileSizeLow
	uint32_t ___nFileSizeLow_5;
};

// UnityEngine.Component
struct Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
};

// System.IO.FileSystemInfo
struct FileSystemInfo_tE3063B9229F46B05A5F6D018C8C4CA510104E8E9  : public MarshalByRefObject_t8C2F4C5854177FD60439EB1FCCFC1B3CFAFE8DCE
{
	// Interop/Kernel32/WIN32_FILE_ATTRIBUTE_DATA System.IO.FileSystemInfo::_data
	WIN32_FILE_ATTRIBUTE_DATA_tD093F8658579DA72CCD2E158A681DDE37834F73B ____data_1;
	// System.Int32 System.IO.FileSystemInfo::_dataInitialized
	int32_t ____dataInitialized_2;
	// System.String System.IO.FileSystemInfo::FullPath
	String_t* ___FullPath_3;
	// System.String System.IO.FileSystemInfo::OriginalPath
	String_t* ___OriginalPath_4;
	// System.String System.IO.FileSystemInfo::_name
	String_t* ____name_5;
};

// UnityEngine.GameObject
struct GameObject_t76FEDD663AB33C991A9C9A23129337651094216F  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
};

// System.SystemException
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};

// YooAsset.YooException
struct YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A  : public Exception_t
{
};

// System.ArgumentException
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	// System.String System.ArgumentException::_paramName
	String_t* ____paramName_18;
};

// System.ArithmeticException
struct ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// UnityEngine.Behaviour
struct Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};

// System.IO.DirectoryInfo
struct DirectoryInfo_tEAEEC018EB49B4A71907FFEAFE935FAA8F9C1FE2  : public FileSystemInfo_tE3063B9229F46B05A5F6D018C8C4CA510104E8E9
{
};

// System.IO.FileInfo
struct FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C  : public FileSystemInfo_tE3063B9229F46B05A5F6D018C8C4CA510104E8E9
{
};

// System.FormatException
struct FormatException_tCD210E92627903FFEDAAA706C08FB6222B4D012B  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// System.InvalidOperationException
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};

// YooAsset.YooHandleInvalidException
struct YooHandleInvalidException_t0A9EDA08A6E575B3CF53E78BB64AC71C388F0F8A  : public YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A
{
};

// YooAsset.YooInternalException
struct YooInternalException_tC20B3CBDB82872DC4B19437B36709CF9A6B50A9C  : public YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A
{
};

// YooAsset.YooManifestInvalidException
struct YooManifestInvalidException_t7CFFF6FE4095CB2A769E048462616DEAD8505D4A  : public YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A
{
};

// YooAsset.YooPackageInvalidException
struct YooPackageInvalidException_t40185CD2033BB24A88FF591CAA25083C88651068  : public YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A
{
	// System.String YooAsset.YooPackageInvalidException::<PackageName>k__BackingField
	String_t* ___U3CPackageNameU3Ek__BackingField_18;
};

// System.ArgumentNullException
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};

// System.ArgumentOutOfRangeException
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	// System.Object System.ArgumentOutOfRangeException::_actualValue
	RuntimeObject* ____actualValue_19;
};

// UnityEngine.MonoBehaviour
struct MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71  : public Behaviour_t01970CFBBA658497AE30F311C447DB0440BAB7FA
{
};

// System.OverflowException
struct OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C  : public ArithmeticException_t07E77822D0007642BC8959A671E70D1F33C84FEA
{
};

// YooAsset.YooAssetsDriver
struct YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5  : public MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71
{
};

// System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>

// System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>

// System.EmptyArray`1<System.Byte>
struct EmptyArray_1_t7187E746F328254739F076CFBCAABB28D4B4554C_StaticFields
{
	// T[] System.EmptyArray`1::Value
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___Value_0;
};

// System.EmptyArray`1<System.Byte>

// System.Collections.Generic.List`1<YooAsset.DiagnosticPackageData>
struct List_1_t9688733B07B1CCAF05A6BD3BD94265259D1F47DF_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	DiagnosticPackageDataU5BU5D_tE73D568E4945E32387933FCD5DBFE2BCB7A2FECC* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<YooAsset.DiagnosticPackageData>

// System.Collections.Generic.List`1<System.Object>
struct List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<System.Object>

// System.Collections.Generic.List`1<YooAsset.ResourcePackage>
struct List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A_StaticFields
{
	// T[] System.Collections.Generic.List`1::s_emptyArray
	ResourcePackageU5BU5D_t88F68884F4F9B7D283AC85B0ADF90F35053C21D1* ___s_emptyArray_5;
};

// System.Collections.Generic.List`1<YooAsset.ResourcePackage>

// System.Collections.ObjectModel.ReadOnlyCollection`1<YooAsset.ResourcePackage>

// System.Collections.ObjectModel.ReadOnlyCollection`1<YooAsset.ResourcePackage>

// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,YooAsset.ResourcePackage>

// System.Collections.Generic.Dictionary`2/ValueCollection<System.String,YooAsset.ResourcePackage>

// YooAsset.AsyncOperationScheduler

// YooAsset.AsyncOperationScheduler

// System.BitConverter
struct BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27_StaticFields
{
	// System.Boolean System.BitConverter::IsLittleEndian
	bool ___IsLittleEndian_0;
};

// System.BitConverter

// YooAsset.BufferWriter

// YooAsset.BufferWriter

// YooAsset.DiagnosticPackageData

// YooAsset.DiagnosticPackageData

// YooAsset.DiagnosticReport

// YooAsset.DiagnosticReport

// System.Text.Encoding
struct Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095_StaticFields
{
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::defaultEncoding
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___defaultEncoding_0;
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::unicodeEncoding
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___unicodeEncoding_1;
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::bigEndianUnicode
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___bigEndianUnicode_2;
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::utf7Encoding
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___utf7Encoding_3;
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::utf8Encoding
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___utf8Encoding_4;
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::utf32Encoding
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___utf32Encoding_5;
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::asciiEncoding
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___asciiEncoding_6;
	// System.Text.Encoding modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::latin1Encoding
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___latin1Encoding_7;
	// System.Collections.Generic.Dictionary`2<System.Int32,System.Text.Encoding> modreq(System.Runtime.CompilerServices.IsVolatile) System.Text.Encoding::encodings
	Dictionary_2_t87EDE08B2E48F793A22DE50D6B3CC2E7EBB2DB54* ___encodings_8;
	// System.Object System.Text.Encoding::s_InternalSyncObject
	RuntimeObject* ___s_InternalSyncObject_15;
};

// System.Text.Encoding

// YooAsset.FileUtility

// YooAsset.FileUtility

// System.Security.Cryptography.HashAlgorithm

// System.Security.Cryptography.HashAlgorithm

// YooAsset.HashUtility

// YooAsset.HashUtility

// YooAsset.PathUtility

// YooAsset.PathUtility

// YooAsset.ResourcePackage

// YooAsset.ResourcePackage

// System.String
struct String_t_StaticFields
{
	// System.String System.String::Empty
	String_t* ___Empty_6;
};

// System.String

// System.Text.StringBuilder

// System.Text.StringBuilder

// YooAsset.StringUtility

// YooAsset.StringUtility
struct StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields
{
	// System.Text.StringBuilder YooAsset.StringUtility::t_cachedBuilder
	StringBuilder_t* ___t_cachedBuilder_0;
	// System.Boolean YooAsset.StringUtility::t_inUse
	bool ___t_inUse_1;
};

// YooAsset.TextUtility

// YooAsset.TextUtility

// YooAsset.TimeUtility

// YooAsset.TimeUtility

// YooAsset.YooAssets
struct YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields
{
	// System.Boolean YooAsset.YooAssets::s_isInitialized
	bool ___s_isInitialized_0;
	// UnityEngine.GameObject YooAsset.YooAssets::s_driver
	GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* ___s_driver_1;
	// System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage> YooAsset.YooAssets::s_packages
	Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* ___s_packages_2;
};

// YooAsset.YooAssets

// YooAsset.YooLogger
struct YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_StaticFields
{
	// YooAsset.ILogger YooAsset.YooLogger::<Current>k__BackingField
	RuntimeObject* ___U3CCurrentU3Ek__BackingField_0;
};

// YooAsset.YooLogger

// YooAsset.Crc32Algorithm/Crc32Table

// YooAsset.Crc32Algorithm/Crc32Table

// System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>

// System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>

// System.Collections.Generic.KeyValuePair`2<System.String,YooAsset.ResourcePackage>

// System.Collections.Generic.KeyValuePair`2<System.String,YooAsset.ResourcePackage>

// System.Boolean
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	// System.String System.Boolean::TrueString
	String_t* ___TrueString_5;
	// System.String System.Boolean::FalseString
	String_t* ___FalseString_6;
};

// System.Boolean

// System.Byte

// System.Byte

// System.Char
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	// System.Byte[] System.Char::s_categoryForLatin1
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1_3;
};

// System.Char

// YooAsset.Crc32Algorithm
struct Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_StaticFields
{
	// YooAsset.Crc32Algorithm/Crc32Table YooAsset.Crc32Algorithm::s_table
	Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* ___s_table_6;
};

// YooAsset.Crc32Algorithm

// System.Double

// System.Double

// System.Int16

// System.Int16

// System.Int32

// System.Int32

// System.Int64

// System.Int64

// System.Security.Cryptography.MD5

// System.Security.Cryptography.MD5

// System.IO.Stream
struct Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE_StaticFields
{
	// System.IO.Stream System.IO.Stream::Null
	Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___Null_1;
};

// System.IO.Stream

// System.UInt16

// System.UInt16

// System.UInt32

// System.UInt32

// System.UInt64

// System.UInt64

// System.Void

// System.Void

// System.Collections.Generic.Dictionary`2/Enumerator<System.Object,System.Object>

// System.Collections.Generic.Dictionary`2/Enumerator<System.Object,System.Object>

// System.Collections.Generic.Dictionary`2/Enumerator<System.String,YooAsset.ResourcePackage>

// System.Collections.Generic.Dictionary`2/Enumerator<System.String,YooAsset.ResourcePackage>

// System.Exception
struct Exception_t_StaticFields
{
	// System.Object System.Exception::s_EDILock
	RuntimeObject* ___s_EDILock_0;
};

// System.Exception

// System.IO.FileStream
struct FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_StaticFields
{
	// System.Byte[] System.IO.FileStream::buf_recycle
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___buf_recycle_4;
	// System.Object System.IO.FileStream::buf_recycle_lock
	RuntimeObject* ___buf_recycle_lock_5;
};

// System.IO.FileStream

// UnityEngine.Object
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_StaticFields
{
	// System.Int32 UnityEngine.Object::OffsetOfInstanceIDInCPlusPlusObject
	int32_t ___OffsetOfInstanceIDInCPlusPlusObject_1;
};

// UnityEngine.Object

// UnityEngine.GameObject

// UnityEngine.GameObject

// YooAsset.YooException

// YooAsset.YooException

// System.ArgumentException

// System.ArgumentException

// System.IO.DirectoryInfo

// System.IO.DirectoryInfo

// System.IO.FileInfo

// System.IO.FileInfo

// System.FormatException

// System.FormatException

// System.InvalidOperationException

// System.InvalidOperationException

// YooAsset.YooHandleInvalidException

// YooAsset.YooHandleInvalidException

// YooAsset.YooInternalException

// YooAsset.YooInternalException

// YooAsset.YooManifestInvalidException

// YooAsset.YooManifestInvalidException

// YooAsset.YooPackageInvalidException

// YooAsset.YooPackageInvalidException

// System.ArgumentNullException

// System.ArgumentNullException

// System.ArgumentOutOfRangeException

// System.ArgumentOutOfRangeException

// UnityEngine.MonoBehaviour

// UnityEngine.MonoBehaviour

// System.OverflowException

// System.OverflowException

// YooAsset.YooAssetsDriver
struct YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_StaticFields
{
	// System.Int32 YooAsset.YooAssetsDriver::s_latestUpdateFrame
	int32_t ___s_latestUpdateFrame_4;
};

// YooAsset.YooAssetsDriver
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// System.Byte[]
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
// System.UInt16[]
struct UInt16U5BU5D_tEB7C42D811D999D2AA815BADC3FCCDD9C67B3F83  : public RuntimeArray
{
	ALIGN_FIELD (8) uint16_t m_Items[1];

	inline uint16_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint16_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint16_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint16_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint16_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint16_t value)
	{
		m_Items[index] = value;
	}
};
// System.Int32[]
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C  : public RuntimeArray
{
	ALIGN_FIELD (8) int32_t m_Items[1];

	inline int32_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline int32_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, int32_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline int32_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline int32_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, int32_t value)
	{
		m_Items[index] = value;
	}
};
// System.Int64[]
struct Int64U5BU5D_tAEDFCBDB5414E2A140A6F34C0538BF97FCF67A1D  : public RuntimeArray
{
	ALIGN_FIELD (8) int64_t m_Items[1];

	inline int64_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline int64_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, int64_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline int64_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline int64_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, int64_t value)
	{
		m_Items[index] = value;
	}
};
// System.String[]
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248  : public RuntimeArray
{
	ALIGN_FIELD (8) String_t* m_Items[1];

	inline String_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline String_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, String_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline String_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline String_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, String_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
// System.UInt32[]
struct UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA  : public RuntimeArray
{
	ALIGN_FIELD (8) uint32_t m_Items[1];

	inline uint32_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint32_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint32_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint32_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint32_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint32_t value)
	{
		m_Items[index] = value;
	}
};
// System.Char[]
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB  : public RuntimeArray
{
	ALIGN_FIELD (8) Il2CppChar m_Items[1];

	inline Il2CppChar GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppChar value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Il2CppChar GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppChar value)
	{
		m_Items[index] = value;
	}
};
// System.Object[]
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918  : public RuntimeArray
{
	ALIGN_FIELD (8) RuntimeObject* m_Items[1];

	inline RuntimeObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};


// T[] System.Array::Empty<System.Byte>()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_gshared_inline (const RuntimeMethod* method) ;
// T UnityEngine.GameObject::AddComponent<System.Object>()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* GameObject_AddComponent_TisRuntimeObject_m69B93700FACCF372F5753371C6E8FB780800B824_gshared (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.Dictionary`2/Enumerator<TKey,TValue> System.Collections.Generic.Dictionary`2<System.Object,System.Object>::GetEnumerator()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tEA93FE2B778D098F590CA168BEFC4CD85D73A6B9 Dictionary_2_GetEnumerator_m52AB12790B0B9B46B1DFB1F861C9DBEAB07C1FDA_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2/Enumerator<System.Object,System.Object>::Dispose()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator_Dispose_mEA5E01B81EB943B7003D87CEC1B6040524F0402C_gshared (Enumerator_tEA93FE2B778D098F590CA168BEFC4CD85D73A6B9* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> System.Collections.Generic.Dictionary`2/Enumerator<System.Object,System.Object>::get_Current()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 Enumerator_get_Current_mE3475384B761E1C7971D3639BD09117FE8363422_gshared_inline (Enumerator_tEA93FE2B778D098F590CA168BEFC4CD85D73A6B9* __this, const RuntimeMethod* method) ;
// TValue System.Collections.Generic.KeyValuePair`2<System.Object,System.Object>::get_Value()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* KeyValuePair_2_get_Value_mC6BD8075F9C9DDEF7B4D731E5C38EC19103988E7_gshared_inline (KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2/Enumerator<System.Object,System.Object>::MoveNext()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Enumerator_MoveNext_mCD4950A75FFADD54AF354D48C6C0DB0B5A22A5F4_gshared (Enumerator_tEA93FE2B778D098F590CA168BEFC4CD85D73A6B9* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_Clear_mCFB5EA7351D5860D2B91592B91A84CA265A41433_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::Add(TKey,TValue)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2_Add_m93FFFABE8FCE7FA9793F0915E2A8842C7CD0C0C1_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___0_key, RuntimeObject* ___1_value, const RuntimeMethod* method) ;
// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2<System.Object,System.Object>::get_Values()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ValueCollection_t038245E04B5D2A80048D9F8021A23E69A0C9DBAA* Dictionary_2_get_Values_mA0C01DEA55329E55380E96BBD04D4D228B437EC5_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, const RuntimeMethod* method) ;
// System.Collections.Generic.List`1<TSource> System.Linq.Enumerable::ToList<System.Object>(System.Collections.Generic.IEnumerable`1<TSource>)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* Enumerable_ToList_TisRuntimeObject_m6456D63764F29E6B5B2422C3DE25113577CF51EE_gshared (RuntimeObject* ___0_source, const RuntimeMethod* method) ;
// System.Collections.ObjectModel.ReadOnlyCollection`1<T> System.Collections.Generic.List`1<System.Object>::AsReadOnly()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlyCollection_1_t5397DF0DB61D1090E7BBC89395CECB8D020CED92* List_1_AsReadOnly_m69D18D2353099DC61F87AD42FF87F25B1A4D299B_gshared (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Object,System.Object>::Remove(TKey)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_Remove_m5C7C45E75D951A75843F3F7AADD56ECD64F6BC86_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___0_key, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.Object,System.Object>::TryGetValue(TKey,TValue&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Dictionary_2_TryGetValue_mD15380A4ED7CDEE99EA45881577D26BA9CE1B849_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, RuntimeObject* ___0_key, RuntimeObject** ___1_value, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<System.Object>::Add(T)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___0_item, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.Object,System.Object>::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Dictionary_2__ctor_mF225F49F6BE54C39563CECD7C693F0AE4F0530E8_gshared (Dictionary_2_t14FE4A752A83D53771C584E4C8D14E01F2AFD7BA* __this, int32_t ___0_capacity, const RuntimeMethod* method) ;

// System.Void System.Object::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
// System.Void System.Buffer::BlockCopy(System.Array,System.Int32,System.Array,System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_BlockCopy_m2F7BC0C5BA97C500E3F87D5008718F797E02B358 (RuntimeArray* ___0_src, int32_t ___1_srcOffset, RuntimeArray* ___2_dst, int32_t ___3_dstOffset, int32_t ___4_count, const RuntimeMethod* method) ;
// System.Void System.ArgumentNullException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::EnsureCapacity(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int32_t ___0_length, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::WriteByte(System.Byte)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteByte_mA2485AA4923E54B5F414DDF56BE146BC20600E09 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint8_t ___0_value, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::WriteUInt16(System.UInt16)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint16_t ___0_value, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::WriteUInt32(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteUInt32_m499E1207DB0CFF3E4F2EEAE6C821437250141365 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint32_t ___0_value, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::WriteUInt64(System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteUInt64_m572D638FA02DE18EBDD7057C4CBF1F2E03F0F788 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint64_t ___0_value, const RuntimeMethod* method) ;
// System.Int32 System.String::get_Length()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline (String_t* __this, const RuntimeMethod* method) ;
// System.Text.Encoding System.Text.Encoding::get_UTF8()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9 (const RuntimeMethod* method) ;
// System.String System.String::Format(System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8 (String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) ;
// System.Void System.OverflowException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OverflowException__ctor_m2B99D79236B7B87C0BB6C9AB2E557DECE481C264 (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* __this, String_t* ___0_message, const RuntimeMethod* method) ;
// System.UInt16 System.Convert::ToUInt16(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint16_t Convert_ToUInt16_mA3ABC9268BA473D6F1C7801248D3200734180B2B (int32_t ___0_value, const RuntimeMethod* method) ;
// System.Char System.String::get_Chars(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3 (String_t* __this, int32_t ___0_index, const RuntimeMethod* method) ;
// System.Int32 YooAsset.BufferWriter::GetHexValue(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t BufferWriter_GetHexValue_m1894E10657D4E082449FD2BDBCFD3F9DC1D27CE9 (Il2CppChar ___0_c, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::WriteInt32(System.Int32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void BufferWriter_WriteInt32_m4B8768FD81BC85122AA263198BE542F811EE1F9D_inline (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int32_t ___0_value, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::WriteInt64(System.Int64)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void BufferWriter_WriteInt64_m68239C91573978F31F2268CD8BE30847D6D4E455_inline (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int64_t ___0_value, const RuntimeMethod* method) ;
// System.Void YooAsset.BufferWriter::WriteString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteString_m2E028BF37195F2327DD568575AF11C8B517CB9AF (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, String_t* ___0_value, const RuntimeMethod* method) ;
// System.Int32 YooAsset.BufferWriter::get_Capacity()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t BufferWriter_get_Capacity_m8F1A609E2A4BA0986FF6340A195BEB28C95DFFE6 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, const RuntimeMethod* method) ;
// System.Void System.InvalidOperationException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
// System.Void System.FormatException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FormatException__ctor_mE04AEA59C0EEFF4BD34B7CE8601F9D331D1D473E (FormatException_tCD210E92627903FFEDAAA706C08FB6222B4D012B* __this, String_t* ___0_message, const RuntimeMethod* method) ;
// System.Void System.Security.Cryptography.HashAlgorithm::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HashAlgorithm__ctor_m5D3F91367024B0434655123D4999E10BB1291708 (HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D* __this, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.Crc32Algorithm::AppendInternal(System.UInt32,System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_AppendInternal_m5C5248C3EB628D56AE370C1411F8E976D2EA34E8 (uint32_t ___0_initial, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) ;
// System.Void YooAsset.Crc32Algorithm::set_Crc32Value(System.UInt32)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Crc32Algorithm_set_Crc32Value_mA8F7D880FF2FC60C1295E67DD9F0180A73EC2186_inline (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, uint32_t ___0_value, const RuntimeMethod* method) ;
// System.Void System.ArgumentOutOfRangeException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.Crc32Algorithm::Append(System.UInt32,System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683 (uint32_t ___0_initial, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.Crc32Algorithm::Append(System.UInt32,System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_Append_mD383624A52A7A3954606ECB619A420709D3773F0 (uint32_t ___0_initial, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, const RuntimeMethod* method) ;
// System.Void System.ArgumentOutOfRangeException::.ctor(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, String_t* ___1_message, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.Crc32Algorithm::ComputeAndWriteToEnd(System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_ComputeAndWriteToEnd_mF518F1446D3957F0FE3E274530EEC6064B3BDB39 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, int32_t ___1_offset, int32_t ___2_length, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.Crc32Algorithm/Crc32Table::Append(System.UInt32,System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Table_Append_m231975261927A4010239F702A799F833BDF4AE6E (Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* __this, uint32_t ___0_crc, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) ;
// System.Void YooAsset.Crc32Algorithm/Crc32Table::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Table__ctor_m9083C38A90B629A7A815E54D4142D1124937EC90 (Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* __this, const RuntimeMethod* method) ;
// System.Void YooAsset.Crc32Algorithm/Crc32Table::Init(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Table_Init_m448B7CBD4FF100B3E24D6BE32721B92BBA3FB083 (Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* __this, uint32_t ___0_poly, const RuntimeMethod* method) ;
// System.Boolean System.String::IsNullOrEmpty(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478 (String_t* ___0_value, const RuntimeMethod* method) ;
// System.Boolean System.String::StartsWith(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_StartsWith_mF75DBA1EB709811E711B44E26FF919C88A8E65C0 (String_t* __this, String_t* ___0_value, const RuntimeMethod* method) ;
// System.Boolean System.IO.File::Exists(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool File_Exists_m95E329ABBE3EAD6750FE1989BBA6884457136D4A (String_t* ___0_path, const RuntimeMethod* method) ;
// System.String System.IO.File::ReadAllText(System.String,System.Text.Encoding)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* File_ReadAllText_mA6792288578C523A888FCD35FD8032A277C24F4C (String_t* ___0_path, Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___1_encoding, const RuntimeMethod* method) ;
// T[] System.Array::Empty<System.Byte>()
inline ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_inline (const RuntimeMethod* method)
{
	return ((  ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* (*) (const RuntimeMethod*))Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_gshared_inline)(method);
}
// System.Byte[] System.IO.File::ReadAllBytes(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* File_ReadAllBytes_m704CBBA3F130C94F5A3E0BE2A93D9E9D79DC3E24 (String_t* ___0_path, const RuntimeMethod* method) ;
// System.Void YooAsset.FileUtility::EnsureParentDirectoryExists(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileUtility_EnsureParentDirectoryExists_m3A3219C51EE86A46BC7AAC4CE76D072FEB490F43 (String_t* ___0_filePath, const RuntimeMethod* method) ;
// System.Void System.IO.File::WriteAllBytes(System.String,System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void File_WriteAllBytes_mC491031DA14AA9B591F62D6AD0181D090E081077 (String_t* ___0_path, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_bytes, const RuntimeMethod* method) ;
// System.String System.IO.Path::GetDirectoryName(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Path_GetDirectoryName_m428BADBE493A3927B51A13DEF658929B430516F6 (String_t* ___0_path, const RuntimeMethod* method) ;
// System.Void YooAsset.FileUtility::EnsureDirectoryExists(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileUtility_EnsureDirectoryExists_m77C33F72D2C57EC8D5827F5D2D521D2C12728BBA (String_t* ___0_directory, const RuntimeMethod* method) ;
// System.Boolean System.IO.Directory::Exists(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Directory_Exists_m3D125E9E88C291CF11113444F961A64DD83AE1C7 (String_t* ___0_path, const RuntimeMethod* method) ;
// System.IO.DirectoryInfo System.IO.Directory::CreateDirectory(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DirectoryInfo_tEAEEC018EB49B4A71907FFEAFE935FAA8F9C1FE2* Directory_CreateDirectory_m16EC5CE8561A997C6635E06DC24C77590F29D94F (String_t* ___0_path, const RuntimeMethod* method) ;
// System.Void System.IO.FileInfo::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileInfo__ctor_m0A602529DFCFC44BB4EF4C530E6FBA765C44143F (FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C* __this, String_t* ___0_fileName, const RuntimeMethod* method) ;
// System.Int64 System.IO.FileInfo::get_Length()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t FileInfo_get_Length_m7FADCE0E3C88678C0A7BFA694786C02AD652A33B (FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C* __this, const RuntimeMethod* method) ;
// System.Char YooAsset.HashUtility::GetHexChar(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar HashUtility_GetHexChar_mF01D534F9096FC07CC2E1B36EA6406B927F52C3B (int32_t ___0_value, const RuntimeMethod* method) ;
// System.String System.String::CreateString(System.Char[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_CreateString_mFBC28D2E3EB87D497F7E702E4FFAD65F635E44DF (String_t* __this, CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___0_val, const RuntimeMethod* method) ;
// System.String YooAsset.HashUtility::ComputeMD5(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeMD5_mEBE74261CEE4CEC2508960584AF8FFB549C5DCC7 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_buffer, const RuntimeMethod* method) ;
// System.Void System.IO.FileStream::.ctor(System.String,System.IO.FileMode,System.IO.FileAccess,System.IO.FileShare)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileStream__ctor_mA39506EF7A1F33FCA0199B880BE1D82217E33EEC (FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* __this, String_t* ___0_path, int32_t ___1_mode, int32_t ___2_access, int32_t ___3_share, const RuntimeMethod* method) ;
// System.String YooAsset.HashUtility::ComputeMD5(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeMD5_mC30108B7925F2EEA5A7145690ABEA61789B82D4F (Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___0_stream, const RuntimeMethod* method) ;
// System.Security.Cryptography.MD5 System.Security.Cryptography.MD5::Create()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* MD5_Create_mD7AEBE7A752D163971C764A9A8CC0029C865F223 (const RuntimeMethod* method) ;
// System.Byte[] System.Security.Cryptography.HashAlgorithm::ComputeHash(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* HashAlgorithm_ComputeHash_m30AB167D918EF1DB488ECB6D83B573F1A7781E30 (HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D* __this, Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___0_inputStream, const RuntimeMethod* method) ;
// System.String YooAsset.HashUtility::ToHexString(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ToHexString_mDD77760844C0973B1C351D6CC6B90F14FB90DE65 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_hashBytes, const RuntimeMethod* method) ;
// System.Byte[] System.Security.Cryptography.HashAlgorithm::ComputeHash(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* HashAlgorithm_ComputeHash_mC9CD24714D75A8D61F12509BF952A26347FF22FB (HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_buffer, const RuntimeMethod* method) ;
// System.String YooAsset.HashUtility::ComputeCrc32(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeCrc32_m963EDAC0A15FE240A1A085CD16173BF4DC83469E (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_buffer, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.HashUtility::ComputeCrc32AsUInt(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t HashUtility_ComputeCrc32AsUInt_m730D9B60208F3B015B37878D38FA0A316E261F16 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_buffer, const RuntimeMethod* method) ;
// System.String YooAsset.HashUtility::ComputeCrc32(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeCrc32_mE3A0DCAEF9614BF7F6E9741C4958E0D149F09A41 (Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___0_stream, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.HashUtility::ComputeCrc32AsUInt(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t HashUtility_ComputeCrc32AsUInt_m83E7FBA6918726C0D0E79E744EC30BF7C8117EC3 (Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___0_stream, const RuntimeMethod* method) ;
// System.Void YooAsset.Crc32Algorithm::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Algorithm__ctor_mE9192E35CAA76165146C1B68749EAF41EED2E2F0 (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, const RuntimeMethod* method) ;
// System.UInt32 YooAsset.Crc32Algorithm::get_Crc32Value()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_get_Crc32Value_mFAAB0622FA5C4A5D6A121E99005A440320A8A4EB_inline (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, const RuntimeMethod* method) ;
// System.String System.String::Replace(System.Char,System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Replace_m86403DC5F422D8D5E1CFAAF255B103CB807EDAAF (String_t* __this, Il2CppChar ___0_oldChar, Il2CppChar ___1_newChar, const RuntimeMethod* method) ;
// System.Int32 System.String::LastIndexOf(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t String_LastIndexOf_m6BB3E7E1B48702D4C715FA423F8A822C053B290E (String_t* __this, Il2CppChar ___0_value, const RuntimeMethod* method) ;
// System.Int32 System.Math::Max(System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF (int32_t ___0_val1, int32_t ___1_val2, const RuntimeMethod* method) ;
// System.String System.String::Remove(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Remove_m8266E0BF5D8565D4CDC850F21E9178AE254C3E85 (String_t* __this, int32_t ___0_startIndex, const RuntimeMethod* method) ;
// System.Char[] System.IO.Path::GetInvalidFileNameChars()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* Path_GetInvalidFileNameChars_m398C2B0D1FF5A9CC06287509C1CFF5D7552D08CB (const RuntimeMethod* method) ;
// System.Int32 System.String::IndexOfAny(System.Char[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t String_IndexOfAny_mC7AA4AE42B38667BDB9B214AA6230F322306CFF6 (String_t* __this, CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___0_anyOf, const RuntimeMethod* method) ;
// System.Int32 System.String::IndexOf(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t String_IndexOf_m69E9BDAFD93767C85A7FF861B453415D3B4A200F (String_t* __this, String_t* ___0_value, const RuntimeMethod* method) ;
// System.String System.String::Substring(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Substring_m6BA4A3FA3800FE92662D0847CC8E1EEF940DF472 (String_t* __this, int32_t ___0_startIndex, const RuntimeMethod* method) ;
// System.Boolean System.String::Contains(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_Contains_m6D77B121FADA7CA5F397C0FABB65DA62DF03B6C3 (String_t* __this, String_t* ___0_value, const RuntimeMethod* method) ;
// System.String System.String::TrimEnd(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_TrimEnd_mDB4D96F8312F563656D4115A9F280062E05D2EE8 (String_t* __this, Il2CppChar ___0_trimChar, const RuntimeMethod* method) ;
// System.String System.String::Trim(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Trim_mF5081365E55C31B636F8145F42AEF61868175A5A (String_t* __this, Il2CppChar ___0_trimChar, const RuntimeMethod* method) ;
// System.String YooAsset.StringUtility::Format(System.String,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StringUtility_Format_m56943693D959257C024A22C4DA4A9BA37E9878ED (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, const RuntimeMethod* method) ;
// System.String YooAsset.StringUtility::Format(System.String,System.Object,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StringUtility_Format_mFDB7AA995F59B6BB794195CB0A9C1612627F2B4B (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, RuntimeObject* ___3_arg2, const RuntimeMethod* method) ;
// System.String YooAsset.StringUtility::Format(System.String,System.Object[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StringUtility_Format_m01B57791BBB6FFDE33EBEF1730890E5EEB7F4C15 (String_t* ___0_format, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___1_args, const RuntimeMethod* method) ;
// System.Void System.Text.StringBuilder::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringBuilder__ctor_m2619CA8D2C3476DF1A302D9D941498BB1C6164C5 (StringBuilder_t* __this, int32_t ___0_capacity, const RuntimeMethod* method) ;
// System.Void System.Text.StringBuilder::set_Length(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringBuilder_set_Length_mE2427BDAEF91C4E4A6C80F3BDF1F6E01DBCC2414 (StringBuilder_t* __this, int32_t ___0_value, const RuntimeMethod* method) ;
// System.Text.StringBuilder YooAsset.StringUtility::AcquireBuilder()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringUtility_AcquireBuilder_mADED8EEE14C01A0A52070AF27E9440F3F2ADF121 (const RuntimeMethod* method) ;
// System.Void YooAsset.StringUtility::ReleaseBuilder(System.Text.StringBuilder)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringUtility_ReleaseBuilder_mFEB9A9F048FE305B76079F3FE0830B86685278F1 (StringBuilder_t* ___0_sb, const RuntimeMethod* method) ;
// System.Text.StringBuilder System.Text.StringBuilder::AppendFormat(System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringBuilder_AppendFormat_mFA88863E4018C2912D1A783E0EA6DAE4F594124F (StringBuilder_t* __this, String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) ;
// System.Text.StringBuilder System.Text.StringBuilder::AppendFormat(System.String,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringBuilder_AppendFormat_mAB076D92DC92723B2224D75987BE463AF1CE7132 (StringBuilder_t* __this, String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, const RuntimeMethod* method) ;
// System.Text.StringBuilder System.Text.StringBuilder::AppendFormat(System.String,System.Object,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringBuilder_AppendFormat_m40962B9C5B41720C6424721E526C0D99D95112A2 (StringBuilder_t* __this, String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, RuntimeObject* ___3_arg2, const RuntimeMethod* method) ;
// System.Text.StringBuilder System.Text.StringBuilder::AppendFormat(System.String,System.Object[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringBuilder_AppendFormat_m14CB447291E6149BCF32E5E37DA21514BAD9C151 (StringBuilder_t* __this, String_t* ___0_format, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___1_args, const RuntimeMethod* method) ;
// System.Int32 System.String::IndexOf(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t String_IndexOf_mE21E78F35EF4A7768E385A72814C88D22B689966 (String_t* __this, Il2CppChar ___0_value, const RuntimeMethod* method) ;
// System.Boolean System.Char::IsWhiteSpace(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Char_IsWhiteSpace_m02AEC6EA19513CAFC6882CFCA54C45794D2B5924 (Il2CppChar ___0_c, const RuntimeMethod* method) ;
// System.Double UnityEngine.Time::get_realtimeSinceStartupAsDouble()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double Time_get_realtimeSinceStartupAsDouble_m0CACE59E6CF8330D285551AE87951FF6749975B0 (const RuntimeMethod* method) ;
// System.Void System.Exception::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m203319D1EA1274689B380A947B4ADC8445662B8F (Exception_t* __this, const RuntimeMethod* method) ;
// System.Void System.Exception::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F (Exception_t* __this, String_t* ___0_message, const RuntimeMethod* method) ;
// System.Void System.Exception::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m9BC141AAB08F47C34B7ED40C1A6C0C1ADDEC5CB3 (Exception_t* __this, String_t* ___0_message, Exception_t* ___1_innerException, const RuntimeMethod* method) ;
// System.Void YooAsset.YooException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooException__ctor_mF8BF00822478F5435CE21B2CC05DCAABAFEDF38D (YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A* __this, String_t* ___0_message, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m9E3155FB84015C823606188F53B47CB44C444991 (String_t* ___0_str0, String_t* ___1_str1, const RuntimeMethod* method) ;
// System.Void YooAsset.YooException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooException__ctor_mDC67A64FAE6AEC54776A74AF6269145E9F1AC786 (YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A* __this, String_t* ___0_message, Exception_t* ___1_inner, const RuntimeMethod* method) ;
// System.Void YooAsset.YooException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooException__ctor_m80A25E5F4E946F15FC6DABB243BF386AF29BD666 (YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A* __this, const RuntimeMethod* method) ;
// YooAsset.ILogger YooAsset.YooLogger::get_Current()
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline (const RuntimeMethod* method) ;
// System.Void UnityEngine.Debug::Log(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB (RuntimeObject* ___0_message, const RuntimeMethod* method) ;
// System.Void UnityEngine.Debug::LogWarning(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9 (RuntimeObject* ___0_message, const RuntimeMethod* method) ;
// System.Void UnityEngine.Debug::LogError(System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogError_mB00B2B4468EF3CAF041B038D840820FB84C924B2 (RuntimeObject* ___0_message, const RuntimeMethod* method) ;
// System.Void UnityEngine.Debug::LogException(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogException_mAB3F4DC7297ED8FBB49DAA718B70E59A6B0171B0 (Exception_t* ___0_exception, const RuntimeMethod* method) ;
// System.Void YooAsset.YooAssets::Initialize(YooAsset.ILogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_Initialize_mB0A84BF8A5A714A29327289CC2D8FB194DAF56F3 (RuntimeObject* ___0_logger, const RuntimeMethod* method) ;
// System.Void YooAsset.YooLogger::set_Current(YooAsset.ILogger)
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void YooLogger_set_Current_m631D70C67434B7AB4A1D64918F3283098B059546_inline (RuntimeObject* ___0_value, const RuntimeMethod* method) ;
// System.Void UnityEngine.GameObject::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GameObject__ctor_m37D512B05D292F954792225E6C6EEE95293A9B88 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, String_t* ___0_name, const RuntimeMethod* method) ;
// T UnityEngine.GameObject::AddComponent<YooAsset.YooAssetsDriver>()
inline YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5* GameObject_AddComponent_TisYooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_m63701C29C2F16B985050086A751E117399009AB7 (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* __this, const RuntimeMethod* method)
{
	return ((  YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5* (*) (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*, const RuntimeMethod*))GameObject_AddComponent_TisRuntimeObject_m69B93700FACCF372F5753371C6E8FB780800B824_gshared)(__this, method);
}
// System.Void UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_DontDestroyOnLoad_m4B70C3AEF886C176543D1295507B6455C9DCAEA7 (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___0_target, const RuntimeMethod* method) ;
// System.Void YooAsset.AsyncOperationSystem::Initialize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsyncOperationSystem_Initialize_m6810500371C2E9E1DDE3EA3E59D492D13CCDB555 (const RuntimeMethod* method) ;
// System.Boolean UnityEngine.Object::op_Inequality(UnityEngine.Object,UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602 (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___0_x, Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___1_y, const RuntimeMethod* method) ;
// System.Void UnityEngine.Object::Destroy(UnityEngine.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C* ___0_obj, const RuntimeMethod* method) ;
// System.Void YooAsset.AsyncOperationSystem::Shutdown()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsyncOperationSystem_Shutdown_m5CC2B0DD79A9791F599278B5BD57114A38D37EC2 (const RuntimeMethod* method) ;
// System.Collections.Generic.Dictionary`2/Enumerator<TKey,TValue> System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>::GetEnumerator()
inline Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3 Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7 (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* __this, const RuntimeMethod* method)
{
	return ((  Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3 (*) (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*, const RuntimeMethod*))Dictionary_2_GetEnumerator_m52AB12790B0B9B46B1DFB1F861C9DBEAB07C1FDA_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2/Enumerator<System.String,YooAsset.ResourcePackage>::Dispose()
inline void Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B (Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3* __this, const RuntimeMethod* method)
{
	((  void (*) (Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3*, const RuntimeMethod*))Enumerator_Dispose_mEA5E01B81EB943B7003D87CEC1B6040524F0402C_gshared)(__this, method);
}
// System.Collections.Generic.KeyValuePair`2<TKey,TValue> System.Collections.Generic.Dictionary`2/Enumerator<System.String,YooAsset.ResourcePackage>::get_Current()
inline KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_inline (Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3* __this, const RuntimeMethod* method)
{
	return ((  KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 (*) (Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3*, const RuntimeMethod*))Enumerator_get_Current_mE3475384B761E1C7971D3639BD09117FE8363422_gshared_inline)(__this, method);
}
// TValue System.Collections.Generic.KeyValuePair`2<System.String,YooAsset.ResourcePackage>::get_Value()
inline ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_inline (KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639* __this, const RuntimeMethod* method)
{
	return ((  ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* (*) (KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639*, const RuntimeMethod*))KeyValuePair_2_get_Value_mC6BD8075F9C9DDEF7B4D731E5C38EC19103988E7_gshared_inline)(__this, method);
}
// System.Void YooAsset.ResourcePackage::InternalDestroy()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ResourcePackage_InternalDestroy_m362E9100A12AB4DC3B808D0C27992A3FBCC2A5A9 (ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* __this, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2/Enumerator<System.String,YooAsset.ResourcePackage>::MoveNext()
inline bool Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7 (Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3*, const RuntimeMethod*))Enumerator_MoveNext_mCD4950A75FFADD54AF354D48C6C0DB0B5A22A5F4_gshared)(__this, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>::Clear()
inline void Dictionary_2_Clear_m3DF3901DB3A30E642430DAC0F82C6FA16899E0AD (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* __this, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*, const RuntimeMethod*))Dictionary_2_Clear_mCFB5EA7351D5860D2B91592B91A84CA265A41433_gshared)(__this, method);
}
// System.Void YooAsset.AsyncOperationSystem::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsyncOperationSystem_Update_m1DDD299AEA7BC4FA9E9961071D190947B99481B1 (const RuntimeMethod* method) ;
// YooAsset.ResourcePackage YooAsset.YooAssets::CreatePackage(System.String,System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* YooAssets_CreatePackage_m0049EFAB26780247F20A5FAC78F6A500E19DC028 (String_t* ___0_packageName, uint32_t ___1_packagePriority, const RuntimeMethod* method) ;
// System.Void YooAsset.YooAssets::CheckInitialized(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9 (String_t* ___0_packageName, const RuntimeMethod* method) ;
// System.Boolean YooAsset.YooAssets::ContainsPackage(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool YooAssets_ContainsPackage_m008ED23C9FF66C1F12DAD437513F30A362876941 (String_t* ___0_packageName, const RuntimeMethod* method) ;
// System.String System.String::Concat(System.String,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B (String_t* ___0_str0, String_t* ___1_str1, String_t* ___2_str2, const RuntimeMethod* method) ;
// System.Void YooAsset.ResourcePackage::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ResourcePackage__ctor_m862FA89D0D7DEB3D0D78E9183EE2FFECA7DA97B3 (ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* __this, String_t* ___0_packageName, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>::Add(TKey,TValue)
inline void Dictionary_2_Add_m69D96655686FB05FE37338F69546FEF5476643F9 (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* __this, String_t* ___0_key, ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* ___1_value, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*, String_t*, ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022*, const RuntimeMethod*))Dictionary_2_Add_m93FFFABE8FCE7FA9793F0915E2A8842C7CD0C0C1_gshared)(__this, ___0_key, ___1_value, method);
}
// YooAsset.AsyncOperationScheduler YooAsset.AsyncOperationSystem::CreatePackageScheduler(System.String,System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AsyncOperationScheduler_t217E88511C095D4989779E5D2FFF8485049258F3* AsyncOperationSystem_CreatePackageScheduler_m8393977BA41716B64B1B1C980C11E3DEEA50FC6D (String_t* ___0_packageName, uint32_t ___1_priority, const RuntimeMethod* method) ;
// YooAsset.ResourcePackage YooAsset.YooAssets::GetPackageInternal(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* YooAssets_GetPackageInternal_m62D6A3415A9596EA1EB9679EAFB53012AA646067 (String_t* ___0_packageName, const RuntimeMethod* method) ;
// System.Void YooAsset.YooAssets::CheckInitialized()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_CheckInitialized_m3935FD3DA866468938B8EBA04EA8F4EFE746C70B (const RuntimeMethod* method) ;
// System.Collections.Generic.Dictionary`2/ValueCollection<TKey,TValue> System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>::get_Values()
inline ValueCollection_tDE147E77AFFDCDD6880C300BA0C3255A66F68F05* Dictionary_2_get_Values_m5CAA2FE0FFF5CEF761B008A26083BFCB09CF6F45 (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* __this, const RuntimeMethod* method)
{
	return ((  ValueCollection_tDE147E77AFFDCDD6880C300BA0C3255A66F68F05* (*) (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*, const RuntimeMethod*))Dictionary_2_get_Values_mA0C01DEA55329E55380E96BBD04D4D228B437EC5_gshared)(__this, method);
}
// System.Collections.Generic.List`1<TSource> System.Linq.Enumerable::ToList<YooAsset.ResourcePackage>(System.Collections.Generic.IEnumerable`1<TSource>)
inline List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A* Enumerable_ToList_TisResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_m287EC95696FE659B24CE87E91A86558EF2AC25A8 (RuntimeObject* ___0_source, const RuntimeMethod* method)
{
	return ((  List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A* (*) (RuntimeObject*, const RuntimeMethod*))Enumerable_ToList_TisRuntimeObject_m6456D63764F29E6B5B2422C3DE25113577CF51EE_gshared)(___0_source, method);
}
// System.Collections.ObjectModel.ReadOnlyCollection`1<T> System.Collections.Generic.List`1<YooAsset.ResourcePackage>::AsReadOnly()
inline ReadOnlyCollection_1_t061F523D9A44C7BC554F01F03FC6190D25BB4190* List_1_AsReadOnly_mC01B4B51A82AC741EEC9A021BBD9B98613E2CEF5 (List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A* __this, const RuntimeMethod* method)
{
	return ((  ReadOnlyCollection_1_t061F523D9A44C7BC554F01F03FC6190D25BB4190* (*) (List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A*, const RuntimeMethod*))List_1_AsReadOnly_m69D18D2353099DC61F87AD42FF87F25B1A4D299B_gshared)(__this, method);
}
// YooAsset.EOperationStatus YooAsset.ResourcePackage::get_InitializeStatus()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ResourcePackage_get_InitializeStatus_m53840ECDEEBF718C9936EEAB2A37ADCD1220E19A (ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* __this, const RuntimeMethod* method) ;
// System.Void YooAsset.AsyncOperationSystem::DestroyPackageScheduler(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsyncOperationSystem_DestroyPackageScheduler_m1699E72ECB122D58A4E5710F762C15CFD81F58F2 (String_t* ___0_packageName, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>::Remove(TKey)
inline bool Dictionary_2_Remove_m22434868E65E5F99BF0721FC03C3A0CDA56227E2 (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* __this, String_t* ___0_key, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*, String_t*, const RuntimeMethod*))Dictionary_2_Remove_m5C7C45E75D951A75843F3F7AADD56ECD64F6BC86_gshared)(__this, ___0_key, method);
}
// System.Void System.ArgumentOutOfRangeException::.ctor(System.String,System.Object,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, RuntimeObject* ___1_actualValue, String_t* ___2_message, const RuntimeMethod* method) ;
// System.Void YooAsset.AsyncOperationSystem::set_MaxTimeSlice(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsyncOperationSystem_set_MaxTimeSlice_mA7D34E4BC4AD742149D29BACAE0997E1AF26BF91 (int64_t ___0_value, const RuntimeMethod* method) ;
// System.Boolean System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>::TryGetValue(TKey,TValue&)
inline bool Dictionary_2_TryGetValue_m4D5689CD94F80622B29424BF319F986F717E3836 (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* __this, String_t* ___0_key, ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022** ___1_value, const RuntimeMethod* method)
{
	return ((  bool (*) (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*, String_t*, ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022**, const RuntimeMethod*))Dictionary_2_TryGetValue_mD15380A4ED7CDEE99EA45881577D26BA9CE1B849_gshared)(__this, ___0_key, ___1_value, method);
}
// System.Void System.ArgumentException::.ctor(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, String_t* ___1_paramName, const RuntimeMethod* method) ;
// YooAsset.DiagnosticReport YooAsset.DiagnosticReport::Create()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256* DiagnosticReport_Create_m5DE76FB991033B0772F7A6442DD3BDE2498FD8A1 (const RuntimeMethod* method) ;
// YooAsset.DiagnosticPackageData YooAsset.ResourcePackage::GetDiagnosticData()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166* ResourcePackage_GetDiagnosticData_mEA663C168CD24D2802268F43685F8026C8A414D6 (ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* __this, const RuntimeMethod* method) ;
// System.Void System.Collections.Generic.List`1<YooAsset.DiagnosticPackageData>::Add(T)
inline void List_1_Add_mFE750985B9D9962D25630D9AB82DDDA21CEB800A_inline (List_1_t9688733B07B1CCAF05A6BD3BD94265259D1F47DF* __this, DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166* ___0_item, const RuntimeMethod* method)
{
	((  void (*) (List_1_t9688733B07B1CCAF05A6BD3BD94265259D1F47DF*, DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166*, const RuntimeMethod*))List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline)(__this, ___0_item, method);
}
// System.Void System.Collections.Generic.Dictionary`2<System.String,YooAsset.ResourcePackage>::.ctor(System.Int32)
inline void Dictionary_2__ctor_m075E9160B64D735FFD315C8CC99FFBA0F0DB6D37 (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* __this, int32_t ___0_capacity, const RuntimeMethod* method)
{
	((  void (*) (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*, int32_t, const RuntimeMethod*))Dictionary_2__ctor_mF225F49F6BE54C39563CECD7C693F0AE4F0530E8_gshared)(__this, ___0_capacity, method);
}
// System.Void YooAsset.YooAssets::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_Update_mBEAE2E75143E5E279AA247D6E72F45D3288AC289 (const RuntimeMethod* method) ;
// System.Int32 UnityEngine.Time::get_frameCount()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Time_get_frameCount_m4A42E558A71301A216BDC49EC402D62F19C79667 (const RuntimeMethod* method) ;
// System.Void YooAsset.YooLogger::LogWarning(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooLogger_LogWarning_m0F3B06F2CF9C072B6A6944D46F0FDB1D45A589D1 (String_t* ___0_message, const RuntimeMethod* method) ;
// System.Void UnityEngine.MonoBehaviour::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E (MonoBehaviour_t532A11E69716D348D8AA7F854AFCBFCB8AD17F71* __this, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// System.Void YooAsset.BufferWriter::.ctor(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter__ctor_m5B2AF42B56EEBAE07F67B8AE314BC223DACC2EDB (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int32_t ___0_capacity, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public BufferWriter(int capacity)
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		// _buffer = new byte[capacity];
		int32_t L_0 = ___0_capacity;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)L_0);
		__this->____buffer_0 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____buffer_0), (void*)L_1);
		// }
		return;
	}
}
// System.Int32 YooAsset.BufferWriter::get_Capacity()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t BufferWriter_get_Capacity_m8F1A609E2A4BA0986FF6340A195BEB28C95DFFE6 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, const RuntimeMethod* method) 
{
	{
		// get { return _buffer.Length; }
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = __this->____buffer_0;
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
// System.Void YooAsset.BufferWriter::Clear()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_Clear_mE0FC4859F1FBCBC6FB621B868A1FAB2762AAB0DA (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, const RuntimeMethod* method) 
{
	{
		// _position = 0;
		__this->____position_1 = 0;
		// }
		return;
	}
}
// System.Byte[] YooAsset.BufferWriter::ToArray()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* BufferWriter_ToArray_mEB51EDE2EFB211747482C93A85ECA82762E474C6 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_0 = NULL;
	{
		// byte[] newArray = new byte[_position];
		int32_t L_0 = __this->____position_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)L_0);
		V_0 = L_1;
		// Buffer.BlockCopy(_buffer, 0, newArray, 0, _position);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = __this->____buffer_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = V_0;
		int32_t L_4 = __this->____position_1;
		Buffer_BlockCopy_m2F7BC0C5BA97C500E3F87D5008718F797E02B358((RuntimeArray*)L_2, 0, (RuntimeArray*)L_3, 0, L_4, NULL);
		// return newArray;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = V_0;
		return L_5;
	}
}
// System.Void YooAsset.BufferWriter::WriteToStream(System.IO.FileStream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteToStream_mA997D1C5E4CB380C7DAE16E0BF243D0160759B72 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* ___0_fileStream, const RuntimeMethod* method) 
{
	{
		// fileStream.Write(_buffer, 0, _position);
		FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_0 = ___0_fileStream;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = __this->____buffer_0;
		int32_t L_2 = __this->____position_1;
		NullCheck(L_0);
		VirtualActionInvoker3< ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, int32_t, int32_t >::Invoke(24 /* System.Void System.IO.Stream::Write(System.Byte[],System.Int32,System.Int32) */, L_0, L_1, 0, L_2);
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteBytes(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteBytes_mFFB036CE6E80DDBDD25891820C2307169C70D6D0 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_data, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		// if (data == null)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_data;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(data));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralA44A39671D4B7FA8FBE50D795EAB52248D5C5469)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteBytes_mFFB036CE6E80DDBDD25891820C2307169C70D6D0_RuntimeMethod_var)));
	}

IL_000e:
	{
		// int count = data.Length;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = ___0_data;
		NullCheck(L_2);
		V_0 = ((int32_t)(((RuntimeArray*)L_2)->max_length));
		// EnsureCapacity(count);
		int32_t L_3 = V_0;
		BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline(__this, L_3, NULL);
		// Buffer.BlockCopy(data, 0, _buffer, _position, count);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4 = ___0_data;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = __this->____buffer_0;
		int32_t L_6 = __this->____position_1;
		int32_t L_7 = V_0;
		Buffer_BlockCopy_m2F7BC0C5BA97C500E3F87D5008718F797E02B358((RuntimeArray*)L_4, 0, (RuntimeArray*)L_5, L_6, L_7, NULL);
		// _position += count;
		int32_t L_8 = __this->____position_1;
		int32_t L_9 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_8, L_9));
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteByte(System.Byte)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteByte_mA2485AA4923E54B5F414DDF56BE146BC20600E09 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint8_t ___0_value, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		// EnsureCapacity(1);
		BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline(__this, 1, NULL);
		// _buffer[_position++] = value;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = __this->____buffer_0;
		int32_t L_1 = __this->____position_1;
		V_0 = L_1;
		int32_t L_2 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_2, 1));
		int32_t L_3 = V_0;
		uint8_t L_4 = ___0_value;
		NullCheck(L_0);
		(L_0)->SetAt(static_cast<il2cpp_array_size_t>(L_3), (uint8_t)L_4);
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteBoolean(System.Boolean)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteBoolean_m9857079731AAF38AFB6EA006776F89C42EF4C02E (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, bool ___0_value, const RuntimeMethod* method) 
{
	BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* G_B2_0 = NULL;
	BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* G_B3_1 = NULL;
	{
		// WriteByte((byte)(value ? 1 : 0));
		bool L_0 = ___0_value;
		G_B1_0 = __this;
		if (L_0)
		{
			G_B2_0 = __this;
			goto IL_0007;
		}
	}
	{
		G_B3_0 = 0;
		G_B3_1 = G_B1_0;
		goto IL_0008;
	}

IL_0007:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_0008:
	{
		NullCheck(G_B3_1);
		BufferWriter_WriteByte_mA2485AA4923E54B5F414DDF56BE146BC20600E09(G_B3_1, (uint8_t)((int32_t)(uint8_t)G_B3_0), NULL);
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteInt16(System.Int16)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteInt16_m74B2206544D388313ADBDA9C76A01C7591DC57CF (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int16_t ___0_value, const RuntimeMethod* method) 
{
	{
		// WriteUInt16((ushort)value);
		int16_t L_0 = ___0_value;
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, (uint16_t)((int32_t)(uint16_t)L_0), NULL);
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteUInt16(System.UInt16)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint16_t ___0_value, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		// EnsureCapacity(2);
		BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline(__this, 2, NULL);
		// _buffer[_position++] = (byte)value;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = __this->____buffer_0;
		int32_t L_1 = __this->____position_1;
		V_0 = L_1;
		int32_t L_2 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_2, 1));
		int32_t L_3 = V_0;
		uint16_t L_4 = ___0_value;
		NullCheck(L_0);
		(L_0)->SetAt(static_cast<il2cpp_array_size_t>(L_3), (uint8_t)((int32_t)(uint8_t)L_4));
		// _buffer[_position++] = (byte)(value >> 8);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = __this->____buffer_0;
		int32_t L_6 = __this->____position_1;
		V_0 = L_6;
		int32_t L_7 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_7, 1));
		int32_t L_8 = V_0;
		uint16_t L_9 = ___0_value;
		NullCheck(L_5);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (uint8_t)((int32_t)(uint8_t)((int32_t)((int32_t)L_9>>8))));
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteInt32(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteInt32_m4B8768FD81BC85122AA263198BE542F811EE1F9D (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		// WriteUInt32((uint)value);
		int32_t L_0 = ___0_value;
		BufferWriter_WriteUInt32_m499E1207DB0CFF3E4F2EEAE6C821437250141365(__this, L_0, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteUInt32(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteUInt32_m499E1207DB0CFF3E4F2EEAE6C821437250141365 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint32_t ___0_value, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		// EnsureCapacity(4);
		BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline(__this, 4, NULL);
		// _buffer[_position++] = (byte)value;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = __this->____buffer_0;
		int32_t L_1 = __this->____position_1;
		V_0 = L_1;
		int32_t L_2 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_2, 1));
		int32_t L_3 = V_0;
		uint32_t L_4 = ___0_value;
		NullCheck(L_0);
		(L_0)->SetAt(static_cast<il2cpp_array_size_t>(L_3), (uint8_t)((int32_t)(uint8_t)L_4));
		// _buffer[_position++] = (byte)(value >> 8);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = __this->____buffer_0;
		int32_t L_6 = __this->____position_1;
		V_0 = L_6;
		int32_t L_7 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_7, 1));
		int32_t L_8 = V_0;
		uint32_t L_9 = ___0_value;
		NullCheck(L_5);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_9>>8))));
		// _buffer[_position++] = (byte)(value >> 16);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10 = __this->____buffer_0;
		int32_t L_11 = __this->____position_1;
		V_0 = L_11;
		int32_t L_12 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		uint32_t L_14 = ___0_value;
		NullCheck(L_10);
		(L_10)->SetAt(static_cast<il2cpp_array_size_t>(L_13), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_14>>((int32_t)16)))));
		// _buffer[_position++] = (byte)(value >> 24);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_15 = __this->____buffer_0;
		int32_t L_16 = __this->____position_1;
		V_0 = L_16;
		int32_t L_17 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_17, 1));
		int32_t L_18 = V_0;
		uint32_t L_19 = ___0_value;
		NullCheck(L_15);
		(L_15)->SetAt(static_cast<il2cpp_array_size_t>(L_18), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_19>>((int32_t)24)))));
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteInt64(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteInt64_m68239C91573978F31F2268CD8BE30847D6D4E455 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int64_t ___0_value, const RuntimeMethod* method) 
{
	{
		// WriteUInt64((ulong)value);
		int64_t L_0 = ___0_value;
		BufferWriter_WriteUInt64_m572D638FA02DE18EBDD7057C4CBF1F2E03F0F788(__this, L_0, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteUInt64(System.UInt64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteUInt64_m572D638FA02DE18EBDD7057C4CBF1F2E03F0F788 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, uint64_t ___0_value, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		// EnsureCapacity(8);
		BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline(__this, 8, NULL);
		// _buffer[_position++] = (byte)value;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = __this->____buffer_0;
		int32_t L_1 = __this->____position_1;
		V_0 = L_1;
		int32_t L_2 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_2, 1));
		int32_t L_3 = V_0;
		uint64_t L_4 = ___0_value;
		NullCheck(L_0);
		(L_0)->SetAt(static_cast<il2cpp_array_size_t>(L_3), (uint8_t)((int32_t)(uint8_t)L_4));
		// _buffer[_position++] = (byte)(value >> 8);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = __this->____buffer_0;
		int32_t L_6 = __this->____position_1;
		V_0 = L_6;
		int32_t L_7 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_7, 1));
		int32_t L_8 = V_0;
		uint64_t L_9 = ___0_value;
		NullCheck(L_5);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(L_8), (uint8_t)((int32_t)(uint8_t)((int64_t)((uint64_t)L_9>>8))));
		// _buffer[_position++] = (byte)(value >> 16);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10 = __this->____buffer_0;
		int32_t L_11 = __this->____position_1;
		V_0 = L_11;
		int32_t L_12 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_0;
		uint64_t L_14 = ___0_value;
		NullCheck(L_10);
		(L_10)->SetAt(static_cast<il2cpp_array_size_t>(L_13), (uint8_t)((int32_t)(uint8_t)((int64_t)((uint64_t)L_14>>((int32_t)16)))));
		// _buffer[_position++] = (byte)(value >> 24);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_15 = __this->____buffer_0;
		int32_t L_16 = __this->____position_1;
		V_0 = L_16;
		int32_t L_17 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_17, 1));
		int32_t L_18 = V_0;
		uint64_t L_19 = ___0_value;
		NullCheck(L_15);
		(L_15)->SetAt(static_cast<il2cpp_array_size_t>(L_18), (uint8_t)((int32_t)(uint8_t)((int64_t)((uint64_t)L_19>>((int32_t)24)))));
		// _buffer[_position++] = (byte)(value >> 32);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_20 = __this->____buffer_0;
		int32_t L_21 = __this->____position_1;
		V_0 = L_21;
		int32_t L_22 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_22, 1));
		int32_t L_23 = V_0;
		uint64_t L_24 = ___0_value;
		NullCheck(L_20);
		(L_20)->SetAt(static_cast<il2cpp_array_size_t>(L_23), (uint8_t)((int32_t)(uint8_t)((int64_t)((uint64_t)L_24>>((int32_t)32)))));
		// _buffer[_position++] = (byte)(value >> 40);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_25 = __this->____buffer_0;
		int32_t L_26 = __this->____position_1;
		V_0 = L_26;
		int32_t L_27 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_27, 1));
		int32_t L_28 = V_0;
		uint64_t L_29 = ___0_value;
		NullCheck(L_25);
		(L_25)->SetAt(static_cast<il2cpp_array_size_t>(L_28), (uint8_t)((int32_t)(uint8_t)((int64_t)((uint64_t)L_29>>((int32_t)40)))));
		// _buffer[_position++] = (byte)(value >> 48);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_30 = __this->____buffer_0;
		int32_t L_31 = __this->____position_1;
		V_0 = L_31;
		int32_t L_32 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_32, 1));
		int32_t L_33 = V_0;
		uint64_t L_34 = ___0_value;
		NullCheck(L_30);
		(L_30)->SetAt(static_cast<il2cpp_array_size_t>(L_33), (uint8_t)((int32_t)(uint8_t)((int64_t)((uint64_t)L_34>>((int32_t)48)))));
		// _buffer[_position++] = (byte)(value >> 56);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_35 = __this->____buffer_0;
		int32_t L_36 = __this->____position_1;
		V_0 = L_36;
		int32_t L_37 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_37, 1));
		int32_t L_38 = V_0;
		uint64_t L_39 = ___0_value;
		NullCheck(L_35);
		(L_35)->SetAt(static_cast<il2cpp_array_size_t>(L_38), (uint8_t)((int32_t)(uint8_t)((int64_t)((uint64_t)L_39>>((int32_t)56)))));
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteString(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteString_m2E028BF37195F2327DD568575AF11C8B517CB9AF (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, String_t* ___0_value, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	{
		// if (value == null)
		String_t* L_0 = ___0_value;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(value));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteString_m2E028BF37195F2327DD568575AF11C8B517CB9AF_RuntimeMethod_var)));
	}

IL_000e:
	{
		// if (value.Length == 0)
		String_t* L_2 = ___0_value;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_2, NULL);
		if (L_3)
		{
			goto IL_001e;
		}
	}
	{
		// WriteUInt16(0);
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, (uint16_t)0, NULL);
		return;
	}

IL_001e:
	{
		// int count = Encoding.UTF8.GetByteCount(value);
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_4;
		L_4 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		String_t* L_5 = ___0_value;
		NullCheck(L_4);
		int32_t L_6;
		L_6 = VirtualFuncInvoker1< int32_t, String_t* >::Invoke(10 /* System.Int32 System.Text.Encoding::GetByteCount(System.String) */, L_4, L_5);
		V_0 = L_6;
		// if (count > ushort.MaxValue)
		int32_t L_7 = V_0;
		if ((((int32_t)L_7) <= ((int32_t)((int32_t)65535))))
		{
			goto IL_004c;
		}
	}
	{
		// throw new OverflowException($"String length exceeds the maximum value of {ushort.MaxValue}.");
		uint16_t L_8 = ((uint16_t)((int32_t)65535));
		RuntimeObject* L_9 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var)), &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral4ADB4211041338DF5EBD02242A8B7873C4026F27)), L_9, NULL);
		OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* L_11 = (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var)));
		NullCheck(L_11);
		OverflowException__ctor_m2B99D79236B7B87C0BB6C9AB2E557DECE481C264(L_11, L_10, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteString_m2E028BF37195F2327DD568575AF11C8B517CB9AF_RuntimeMethod_var)));
	}

IL_004c:
	{
		// WriteUInt16(Convert.ToUInt16(count));
		int32_t L_12 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		uint16_t L_13;
		L_13 = Convert_ToUInt16_mA3ABC9268BA473D6F1C7801248D3200734180B2B(L_12, NULL);
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, L_13, NULL);
		// EnsureCapacity(count);
		int32_t L_14 = V_0;
		BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline(__this, L_14, NULL);
		// Encoding.UTF8.GetBytes(value, 0, value.Length, _buffer, _position);
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_15;
		L_15 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		String_t* L_16 = ___0_value;
		String_t* L_17 = ___0_value;
		NullCheck(L_17);
		int32_t L_18;
		L_18 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_17, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_19 = __this->____buffer_0;
		int32_t L_20 = __this->____position_1;
		NullCheck(L_15);
		int32_t L_21;
		L_21 = VirtualFuncInvoker5< int32_t, String_t*, int32_t, int32_t, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, int32_t >::Invoke(17 /* System.Int32 System.Text.Encoding::GetBytes(System.String,System.Int32,System.Int32,System.Byte[],System.Int32) */, L_15, L_16, 0, L_18, L_19, L_20);
		// _position += count;
		int32_t L_22 = __this->____position_1;
		int32_t L_23 = V_0;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_22, L_23));
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteHash16(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteHash16_m02719D0E41A0D7850A50226235D90F7C7DC58AA3 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, String_t* ___0_hashString, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	{
		// if (hashString == null)
		String_t* L_0 = ___0_hashString;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(hashString));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralEE7F5E45994216A27D1D33715B219BA214C3E922)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteHash16_m02719D0E41A0D7850A50226235D90F7C7DC58AA3_RuntimeMethod_var)));
	}

IL_000e:
	{
		// EnsureCapacity(16);
		BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline(__this, ((int32_t)16), NULL);
		// for (int i = 0; i < 16; i++)
		V_0 = 0;
		goto IL_005c;
	}

IL_001a:
	{
		// int high = GetHexValue(hashString[i * 2]);
		String_t* L_2 = ___0_hashString;
		int32_t L_3 = V_0;
		NullCheck(L_2);
		Il2CppChar L_4;
		L_4 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_2, ((int32_t)il2cpp_codegen_multiply(L_3, 2)), NULL);
		int32_t L_5;
		L_5 = BufferWriter_GetHexValue_m1894E10657D4E082449FD2BDBCFD3F9DC1D27CE9(L_4, NULL);
		V_1 = L_5;
		// int low = GetHexValue(hashString[i * 2 + 1]);
		String_t* L_6 = ___0_hashString;
		int32_t L_7 = V_0;
		NullCheck(L_6);
		Il2CppChar L_8;
		L_8 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_6, ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_multiply(L_7, 2)), 1)), NULL);
		int32_t L_9;
		L_9 = BufferWriter_GetHexValue_m1894E10657D4E082449FD2BDBCFD3F9DC1D27CE9(L_8, NULL);
		V_2 = L_9;
		// _buffer[_position++] = (byte)((high << 4) | low);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10 = __this->____buffer_0;
		int32_t L_11 = __this->____position_1;
		V_3 = L_11;
		int32_t L_12 = V_3;
		__this->____position_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
		int32_t L_13 = V_3;
		int32_t L_14 = V_1;
		int32_t L_15 = V_2;
		NullCheck(L_10);
		(L_10)->SetAt(static_cast<il2cpp_array_size_t>(L_13), (uint8_t)((int32_t)(uint8_t)((int32_t)(((int32_t)(L_14<<4))|L_15))));
		// for (int i = 0; i < 16; i++)
		int32_t L_16 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_16, 1));
	}

IL_005c:
	{
		// for (int i = 0; i < 16; i++)
		int32_t L_17 = V_0;
		if ((((int32_t)L_17) < ((int32_t)((int32_t)16))))
		{
			goto IL_001a;
		}
	}
	{
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteUInt16Array(System.UInt16[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteUInt16Array_mA2ACA3AFABD63E0FAB1A056F1D9E2B99B7DF05D7 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, UInt16U5BU5D_tEB7C42D811D999D2AA815BADC3FCCDD9C67B3F83* ___0_values, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		// if (values == null)
		UInt16U5BU5D_tEB7C42D811D999D2AA815BADC3FCCDD9C67B3F83* L_0 = ___0_values;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(values));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralFBFED6DEA5A92748E7B7A0A236B4FBA1EFEF38C6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteUInt16Array_mA2ACA3AFABD63E0FAB1A056F1D9E2B99B7DF05D7_RuntimeMethod_var)));
	}

IL_000e:
	{
		// int count = values.Length;
		UInt16U5BU5D_tEB7C42D811D999D2AA815BADC3FCCDD9C67B3F83* L_2 = ___0_values;
		NullCheck(L_2);
		V_0 = ((int32_t)(((RuntimeArray*)L_2)->max_length));
		// if (count > ushort.MaxValue)
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) <= ((int32_t)((int32_t)65535))))
		{
			goto IL_0034;
		}
	}
	{
		// throw new OverflowException($"Array length exceeds the maximum value of {ushort.MaxValue}.");
		uint16_t L_4 = ((uint16_t)((int32_t)65535));
		RuntimeObject* L_5 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var)), &L_4);
		String_t* L_6;
		L_6 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralDCD017E0FE2BE25D5CA649232DD2365F7166F624)), L_5, NULL);
		OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* L_7 = (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var)));
		NullCheck(L_7);
		OverflowException__ctor_m2B99D79236B7B87C0BB6C9AB2E557DECE481C264(L_7, L_6, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteUInt16Array_mA2ACA3AFABD63E0FAB1A056F1D9E2B99B7DF05D7_RuntimeMethod_var)));
	}

IL_0034:
	{
		// WriteUInt16(Convert.ToUInt16(count));
		int32_t L_8 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		uint16_t L_9;
		L_9 = Convert_ToUInt16_mA3ABC9268BA473D6F1C7801248D3200734180B2B(L_8, NULL);
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, L_9, NULL);
		// for (int i = 0; i < count; i++)
		V_1 = 0;
		goto IL_0051;
	}

IL_0044:
	{
		// WriteUInt16(values[i]);
		UInt16U5BU5D_tEB7C42D811D999D2AA815BADC3FCCDD9C67B3F83* L_10 = ___0_values;
		int32_t L_11 = V_1;
		NullCheck(L_10);
		int32_t L_12 = L_11;
		uint16_t L_13 = (L_10)->GetAt(static_cast<il2cpp_array_size_t>(L_12));
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, L_13, NULL);
		// for (int i = 0; i < count; i++)
		int32_t L_14 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_14, 1));
	}

IL_0051:
	{
		// for (int i = 0; i < count; i++)
		int32_t L_15 = V_1;
		int32_t L_16 = V_0;
		if ((((int32_t)L_15) < ((int32_t)L_16)))
		{
			goto IL_0044;
		}
	}
	{
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteInt32Array(System.Int32[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteInt32Array_m8677E7E8DAD709750CAB4553B5220B9E88AA9EB4 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ___0_values, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		// if (values == null)
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_0 = ___0_values;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(values));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralFBFED6DEA5A92748E7B7A0A236B4FBA1EFEF38C6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteInt32Array_m8677E7E8DAD709750CAB4553B5220B9E88AA9EB4_RuntimeMethod_var)));
	}

IL_000e:
	{
		// int count = values.Length;
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_2 = ___0_values;
		NullCheck(L_2);
		V_0 = ((int32_t)(((RuntimeArray*)L_2)->max_length));
		// if (count > ushort.MaxValue)
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) <= ((int32_t)((int32_t)65535))))
		{
			goto IL_0034;
		}
	}
	{
		// throw new OverflowException($"Array length exceeds the maximum value of {ushort.MaxValue}.");
		uint16_t L_4 = ((uint16_t)((int32_t)65535));
		RuntimeObject* L_5 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var)), &L_4);
		String_t* L_6;
		L_6 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralDCD017E0FE2BE25D5CA649232DD2365F7166F624)), L_5, NULL);
		OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* L_7 = (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var)));
		NullCheck(L_7);
		OverflowException__ctor_m2B99D79236B7B87C0BB6C9AB2E557DECE481C264(L_7, L_6, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteInt32Array_m8677E7E8DAD709750CAB4553B5220B9E88AA9EB4_RuntimeMethod_var)));
	}

IL_0034:
	{
		// WriteUInt16(Convert.ToUInt16(count));
		int32_t L_8 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		uint16_t L_9;
		L_9 = Convert_ToUInt16_mA3ABC9268BA473D6F1C7801248D3200734180B2B(L_8, NULL);
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, L_9, NULL);
		// for (int i = 0; i < count; i++)
		V_1 = 0;
		goto IL_0051;
	}

IL_0044:
	{
		// WriteInt32(values[i]);
		Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* L_10 = ___0_values;
		int32_t L_11 = V_1;
		NullCheck(L_10);
		int32_t L_12 = L_11;
		int32_t L_13 = (L_10)->GetAt(static_cast<il2cpp_array_size_t>(L_12));
		BufferWriter_WriteInt32_m4B8768FD81BC85122AA263198BE542F811EE1F9D_inline(__this, L_13, NULL);
		// for (int i = 0; i < count; i++)
		int32_t L_14 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_14, 1));
	}

IL_0051:
	{
		// for (int i = 0; i < count; i++)
		int32_t L_15 = V_1;
		int32_t L_16 = V_0;
		if ((((int32_t)L_15) < ((int32_t)L_16)))
		{
			goto IL_0044;
		}
	}
	{
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteInt64Array(System.Int64[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteInt64Array_m1F47BECC2E9EE938370903534BD02D104E50DA7C (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, Int64U5BU5D_tAEDFCBDB5414E2A140A6F34C0538BF97FCF67A1D* ___0_values, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		// if (values == null)
		Int64U5BU5D_tAEDFCBDB5414E2A140A6F34C0538BF97FCF67A1D* L_0 = ___0_values;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(values));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralFBFED6DEA5A92748E7B7A0A236B4FBA1EFEF38C6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteInt64Array_m1F47BECC2E9EE938370903534BD02D104E50DA7C_RuntimeMethod_var)));
	}

IL_000e:
	{
		// int count = values.Length;
		Int64U5BU5D_tAEDFCBDB5414E2A140A6F34C0538BF97FCF67A1D* L_2 = ___0_values;
		NullCheck(L_2);
		V_0 = ((int32_t)(((RuntimeArray*)L_2)->max_length));
		// if (count > ushort.MaxValue)
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) <= ((int32_t)((int32_t)65535))))
		{
			goto IL_0034;
		}
	}
	{
		// throw new OverflowException($"Array length exceeds the maximum value of {ushort.MaxValue}.");
		uint16_t L_4 = ((uint16_t)((int32_t)65535));
		RuntimeObject* L_5 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var)), &L_4);
		String_t* L_6;
		L_6 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralDCD017E0FE2BE25D5CA649232DD2365F7166F624)), L_5, NULL);
		OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* L_7 = (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var)));
		NullCheck(L_7);
		OverflowException__ctor_m2B99D79236B7B87C0BB6C9AB2E557DECE481C264(L_7, L_6, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteInt64Array_m1F47BECC2E9EE938370903534BD02D104E50DA7C_RuntimeMethod_var)));
	}

IL_0034:
	{
		// WriteUInt16(Convert.ToUInt16(count));
		int32_t L_8 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		uint16_t L_9;
		L_9 = Convert_ToUInt16_mA3ABC9268BA473D6F1C7801248D3200734180B2B(L_8, NULL);
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, L_9, NULL);
		// for (int i = 0; i < count; i++)
		V_1 = 0;
		goto IL_0051;
	}

IL_0044:
	{
		// WriteInt64(values[i]);
		Int64U5BU5D_tAEDFCBDB5414E2A140A6F34C0538BF97FCF67A1D* L_10 = ___0_values;
		int32_t L_11 = V_1;
		NullCheck(L_10);
		int32_t L_12 = L_11;
		int64_t L_13 = (L_10)->GetAt(static_cast<il2cpp_array_size_t>(L_12));
		BufferWriter_WriteInt64_m68239C91573978F31F2268CD8BE30847D6D4E455_inline(__this, L_13, NULL);
		// for (int i = 0; i < count; i++)
		int32_t L_14 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_14, 1));
	}

IL_0051:
	{
		// for (int i = 0; i < count; i++)
		int32_t L_15 = V_1;
		int32_t L_16 = V_0;
		if ((((int32_t)L_15) < ((int32_t)L_16)))
		{
			goto IL_0044;
		}
	}
	{
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::WriteStringArray(System.String[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_WriteStringArray_m4E887F02C56F940C89164195C03DC333F267CC55 (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___0_values, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		// if (values == null)
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_0 = ___0_values;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(values));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralFBFED6DEA5A92748E7B7A0A236B4FBA1EFEF38C6)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteStringArray_m4E887F02C56F940C89164195C03DC333F267CC55_RuntimeMethod_var)));
	}

IL_000e:
	{
		// int count = values.Length;
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_2 = ___0_values;
		NullCheck(L_2);
		V_0 = ((int32_t)(((RuntimeArray*)L_2)->max_length));
		// if (count > ushort.MaxValue)
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) <= ((int32_t)((int32_t)65535))))
		{
			goto IL_0034;
		}
	}
	{
		// throw new OverflowException($"Array length exceeds the maximum value of {ushort.MaxValue}.");
		uint16_t L_4 = ((uint16_t)((int32_t)65535));
		RuntimeObject* L_5 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var)), &L_4);
		String_t* L_6;
		L_6 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralDCD017E0FE2BE25D5CA649232DD2365F7166F624)), L_5, NULL);
		OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C* L_7 = (OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&OverflowException_t6F6AD8CACE20C37F701C05B373A215C4802FAB0C_il2cpp_TypeInfo_var)));
		NullCheck(L_7);
		OverflowException__ctor_m2B99D79236B7B87C0BB6C9AB2E557DECE481C264(L_7, L_6, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_WriteStringArray_m4E887F02C56F940C89164195C03DC333F267CC55_RuntimeMethod_var)));
	}

IL_0034:
	{
		// WriteUInt16(Convert.ToUInt16(count));
		int32_t L_8 = V_0;
		il2cpp_codegen_runtime_class_init_inline(Convert_t7097FF336D592F7C06D88A98349A44646F91EFFC_il2cpp_TypeInfo_var);
		uint16_t L_9;
		L_9 = Convert_ToUInt16_mA3ABC9268BA473D6F1C7801248D3200734180B2B(L_8, NULL);
		BufferWriter_WriteUInt16_mB40927185E82DA1290F5621E6C2512A9FA7013C5(__this, L_9, NULL);
		// for (int i = 0; i < count; i++)
		V_1 = 0;
		goto IL_0051;
	}

IL_0044:
	{
		// WriteString(values[i]);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_10 = ___0_values;
		int32_t L_11 = V_1;
		NullCheck(L_10);
		int32_t L_12 = L_11;
		String_t* L_13 = (L_10)->GetAt(static_cast<il2cpp_array_size_t>(L_12));
		BufferWriter_WriteString_m2E028BF37195F2327DD568575AF11C8B517CB9AF(__this, L_13, NULL);
		// for (int i = 0; i < count; i++)
		int32_t L_14 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_14, 1));
	}

IL_0051:
	{
		// for (int i = 0; i < count; i++)
		int32_t L_15 = V_1;
		int32_t L_16 = V_0;
		if ((((int32_t)L_15) < ((int32_t)L_16)))
		{
			goto IL_0044;
		}
	}
	{
		// }
		return;
	}
}
// System.Void YooAsset.BufferWriter::EnsureCapacity(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int32_t ___0_length, const RuntimeMethod* method) 
{
	{
		// if (_position + length > Capacity)
		int32_t L_0 = __this->____position_1;
		int32_t L_1 = ___0_length;
		int32_t L_2;
		L_2 = BufferWriter_get_Capacity_m8F1A609E2A4BA0986FF6340A195BEB28C95DFFE6(__this, NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_0, L_1))) <= ((int32_t)L_2)))
		{
			goto IL_001b;
		}
	}
	{
		// throw new InvalidOperationException("Insufficient buffer capacity.");
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_3 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral94842FEF2DDF7840380B0CE6443F5BEDAC99C492)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_RuntimeMethod_var)));
	}

IL_001b:
	{
		// }
		return;
	}
}
// System.Int32 YooAsset.BufferWriter::GetHexValue(System.Char)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t BufferWriter_GetHexValue_m1894E10657D4E082449FD2BDBCFD3F9DC1D27CE9 (Il2CppChar ___0_c, const RuntimeMethod* method) 
{
	{
		// if (c >= '0' && c <= '9')
		Il2CppChar L_0 = ___0_c;
		if ((((int32_t)L_0) < ((int32_t)((int32_t)48))))
		{
			goto IL_000f;
		}
	}
	{
		Il2CppChar L_1 = ___0_c;
		if ((((int32_t)L_1) > ((int32_t)((int32_t)57))))
		{
			goto IL_000f;
		}
	}
	{
		// return c - '0';
		Il2CppChar L_2 = ___0_c;
		return ((int32_t)il2cpp_codegen_subtract((int32_t)L_2, ((int32_t)48)));
	}

IL_000f:
	{
		// if (c >= 'a' && c <= 'f')
		Il2CppChar L_3 = ___0_c;
		if ((((int32_t)L_3) < ((int32_t)((int32_t)97))))
		{
			goto IL_0021;
		}
	}
	{
		Il2CppChar L_4 = ___0_c;
		if ((((int32_t)L_4) > ((int32_t)((int32_t)102))))
		{
			goto IL_0021;
		}
	}
	{
		// return c - 'a' + 10;
		Il2CppChar L_5 = ___0_c;
		return ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract((int32_t)L_5, ((int32_t)97))), ((int32_t)10)));
	}

IL_0021:
	{
		// if (c >= 'A' && c <= 'F')
		Il2CppChar L_6 = ___0_c;
		if ((((int32_t)L_6) < ((int32_t)((int32_t)65))))
		{
			goto IL_0033;
		}
	}
	{
		Il2CppChar L_7 = ___0_c;
		if ((((int32_t)L_7) > ((int32_t)((int32_t)70))))
		{
			goto IL_0033;
		}
	}
	{
		// return c - 'A' + 10;
		Il2CppChar L_8 = ___0_c;
		return ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_subtract((int32_t)L_8, ((int32_t)65))), ((int32_t)10)));
	}

IL_0033:
	{
		// throw new FormatException($"Invalid hex character: '{c}'.");
		Il2CppChar L_9 = ___0_c;
		Il2CppChar L_10 = L_9;
		RuntimeObject* L_11 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var)), &L_10);
		String_t* L_12;
		L_12 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral9516D307544E987B43CAD50597CDC367CCDCDF8C)), L_11, NULL);
		FormatException_tCD210E92627903FFEDAAA706C08FB6222B4D012B* L_13 = (FormatException_tCD210E92627903FFEDAAA706C08FB6222B4D012B*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FormatException_tCD210E92627903FFEDAAA706C08FB6222B4D012B_il2cpp_TypeInfo_var)));
		NullCheck(L_13);
		FormatException__ctor_mE04AEA59C0EEFF4BD34B7CE8601F9D331D1D473E(L_13, L_12, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_13, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_GetHexValue_m1894E10657D4E082449FD2BDBCFD3F9DC1D27CE9_RuntimeMethod_var)));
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
// System.Void YooAsset.Crc32Algorithm::set_Crc32Value(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Algorithm_set_Crc32Value_mA8F7D880FF2FC60C1295E67DD9F0180A73EC2186 (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, uint32_t ___0_value, const RuntimeMethod* method) 
{
	{
		// public uint Crc32Value { private set; get; }
		uint32_t L_0 = ___0_value;
		__this->___U3CCrc32ValueU3Ek__BackingField_5 = L_0;
		return;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::get_Crc32Value()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_get_Crc32Value_mFAAB0622FA5C4A5D6A121E99005A440320A8A4EB (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, const RuntimeMethod* method) 
{
	{
		// public uint Crc32Value { private set; get; }
		uint32_t L_0 = __this->___U3CCrc32ValueU3Ek__BackingField_5;
		return L_0;
	}
}
// System.Void YooAsset.Crc32Algorithm::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Algorithm__ctor_mE9192E35CAA76165146C1B68749EAF41EED2E2F0 (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, const RuntimeMethod* method) 
{
	{
		// public Crc32Algorithm()
		HashAlgorithm__ctor_m5D3F91367024B0434655123D4999E10BB1291708(__this, NULL);
		// HashSizeValue = 32;
		((HashAlgorithm_t299ECE61BBF4582B1F75734D43A96DDEC9B2004D*)__this)->___HashSizeValue_1 = ((int32_t)32);
		// }
		return;
	}
}
// System.Void YooAsset.Crc32Algorithm::Initialize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Algorithm_Initialize_m6FDBDE6EC9789D40C99B88EB507C522F09CE5B58 (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, const RuntimeMethod* method) 
{
	{
		// _currentCrc = 0;
		__this->____currentCrc_4 = 0;
		// }
		return;
	}
}
// System.Void YooAsset.Crc32Algorithm::HashCore(System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Algorithm_HashCore_m22BE15DC1CB9E3C8434434E72E6C614DF989D427 (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, int32_t ___1_offset, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// _currentCrc = AppendInternal(_currentCrc, input, offset, length);
		uint32_t L_0 = __this->____currentCrc_4;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = ___0_input;
		int32_t L_2 = ___1_offset;
		int32_t L_3 = ___2_length;
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_4;
		L_4 = Crc32Algorithm_AppendInternal_m5C5248C3EB628D56AE370C1411F8E976D2EA34E8(L_0, L_1, L_2, L_3, NULL);
		__this->____currentCrc_4 = L_4;
		// }
		return;
	}
}
// System.Byte[] YooAsset.Crc32Algorithm::HashFinal()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* Crc32Algorithm_HashFinal_mA9D8D7816A5F2EA60CE94649550C432914CE3D71 (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// Crc32Value = _currentCrc;
		uint32_t L_0 = __this->____currentCrc_4;
		Crc32Algorithm_set_Crc32Value_mA8F7D880FF2FC60C1295E67DD9F0180A73EC2186_inline(__this, L_0, NULL);
		// if (BitConverter.IsLittleEndian)
		il2cpp_codegen_runtime_class_init_inline(BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27_il2cpp_TypeInfo_var);
		bool L_1 = ((BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27_StaticFields*)il2cpp_codegen_static_fields_for(BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27_il2cpp_TypeInfo_var))->___IsLittleEndian_0;
		if (!L_1)
		{
			goto IL_004a;
		}
	}
	{
		// return new[] { (byte)_currentCrc, (byte)(_currentCrc >> 8), (byte)(_currentCrc >> 16), (byte)(_currentCrc >> 24) };
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)4);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = L_2;
		uint32_t L_4 = __this->____currentCrc_4;
		NullCheck(L_3);
		(L_3)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)(uint8_t)L_4));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5 = L_3;
		uint32_t L_6 = __this->____currentCrc_4;
		NullCheck(L_5);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_6>>8))));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7 = L_5;
		uint32_t L_8 = __this->____currentCrc_4;
		NullCheck(L_7);
		(L_7)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_8>>((int32_t)16)))));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_9 = L_7;
		uint32_t L_10 = __this->____currentCrc_4;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_10>>((int32_t)24)))));
		return L_9;
	}

IL_004a:
	{
		// return new[] { (byte)(_currentCrc >> 24), (byte)(_currentCrc >> 16), (byte)(_currentCrc >> 8), (byte)_currentCrc };
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_11 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)4);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_12 = L_11;
		uint32_t L_13 = __this->____currentCrc_4;
		NullCheck(L_12);
		(L_12)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_13>>((int32_t)24)))));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_14 = L_12;
		uint32_t L_15 = __this->____currentCrc_4;
		NullCheck(L_14);
		(L_14)->SetAt(static_cast<il2cpp_array_size_t>(1), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_15>>((int32_t)16)))));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_16 = L_14;
		uint32_t L_17 = __this->____currentCrc_4;
		NullCheck(L_16);
		(L_16)->SetAt(static_cast<il2cpp_array_size_t>(2), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_17>>8))));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_18 = L_16;
		uint32_t L_19 = __this->____currentCrc_4;
		NullCheck(L_18);
		(L_18)->SetAt(static_cast<il2cpp_array_size_t>(3), (uint8_t)((int32_t)(uint8_t)L_19));
		return L_18;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::Append(System.UInt32,System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683 (uint32_t ___0_initial, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int64_t V_0 = 0;
	{
		// if (input == null)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_input;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(input));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683_RuntimeMethod_var)));
	}

IL_000e:
	{
		// long end = (long)offset + length;
		int32_t L_2 = ___2_offset;
		int32_t L_3 = ___3_length;
		V_0 = ((int64_t)il2cpp_codegen_add(((int64_t)L_2), ((int64_t)L_3)));
		// if (offset < 0 || length < 0 || end > input.Length)
		int32_t L_4 = ___2_offset;
		if ((((int32_t)L_4) < ((int32_t)0)))
		{
			goto IL_0023;
		}
	}
	{
		int32_t L_5 = ___3_length;
		if ((((int32_t)L_5) < ((int32_t)0)))
		{
			goto IL_0023;
		}
	}
	{
		int64_t L_6 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7 = ___1_input;
		NullCheck(L_7);
		if ((((int64_t)L_6) <= ((int64_t)((int64_t)((int32_t)(((RuntimeArray*)L_7)->max_length))))))
		{
			goto IL_002e;
		}
	}

IL_0023:
	{
		// throw new ArgumentOutOfRangeException(nameof(length));
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_8 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		NullCheck(L_8);
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_8, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683_RuntimeMethod_var)));
	}

IL_002e:
	{
		// return AppendInternal(initial, input, offset, length);
		uint32_t L_9 = ___0_initial;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10 = ___1_input;
		int32_t L_11 = ___2_offset;
		int32_t L_12 = ___3_length;
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_13;
		L_13 = Crc32Algorithm_AppendInternal_m5C5248C3EB628D56AE370C1411F8E976D2EA34E8(L_9, L_10, L_11, L_12, NULL);
		return L_13;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::Append(System.UInt32,System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_Append_mD383624A52A7A3954606ECB619A420709D3773F0 (uint32_t ___0_initial, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (input == null)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___1_input;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(input));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Crc32Algorithm_Append_mD383624A52A7A3954606ECB619A420709D3773F0_RuntimeMethod_var)));
	}

IL_000e:
	{
		// return AppendInternal(initial, input, 0, input.Length);
		uint32_t L_2 = ___0_initial;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = ___1_input;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4 = ___1_input;
		NullCheck(L_4);
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_5;
		L_5 = Crc32Algorithm_AppendInternal_m5C5248C3EB628D56AE370C1411F8E976D2EA34E8(L_2, L_3, 0, ((int32_t)(((RuntimeArray*)L_4)->max_length)), NULL);
		return L_5;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::Compute(System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_Compute_m6184620EFDEA89DECE67A3F58432D9C07042657C (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, int32_t ___1_offset, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// return Append(0, input, offset, length);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_input;
		int32_t L_1 = ___1_offset;
		int32_t L_2 = ___2_length;
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_3;
		L_3 = Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683(0, L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::Compute(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_Compute_mAC9770C19549DE990655BB02BB4B212A49D6ED25 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// return Append(0, input);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_input;
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_1;
		L_1 = Crc32Algorithm_Append_mD383624A52A7A3954606ECB619A420709D3773F0(0, L_0, NULL);
		return L_1;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::ComputeAndWriteToEnd(System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_ComputeAndWriteToEnd_mF518F1446D3957F0FE3E274530EEC6064B3BDB39 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, int32_t ___1_offset, int32_t ___2_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	uint32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		// if (length + 4 > input.Length)
		int32_t L_0 = ___2_length;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = ___0_input;
		NullCheck(L_1);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_0, 4))) <= ((int32_t)((int32_t)(((RuntimeArray*)L_1)->max_length)))))
		{
			goto IL_0018;
		}
	}
	{
		// throw new ArgumentOutOfRangeException(nameof(length), "Data length exceeds buffer capacity (4 bytes must be reserved for CRC).");
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral7DA692E1C7D8D98180A7A47A031E993F0D76A45E)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Crc32Algorithm_ComputeAndWriteToEnd_mF518F1446D3957F0FE3E274530EEC6064B3BDB39_RuntimeMethod_var)));
	}

IL_0018:
	{
		// var crc = Append(0, input, offset, length);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = ___0_input;
		int32_t L_4 = ___1_offset;
		int32_t L_5 = ___2_length;
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_6;
		L_6 = Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683(0, L_3, L_4, L_5, NULL);
		V_0 = L_6;
		// var r = offset + length;
		int32_t L_7 = ___1_offset;
		int32_t L_8 = ___2_length;
		V_1 = ((int32_t)il2cpp_codegen_add(L_7, L_8));
		// input[r] = (byte)crc;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_9 = ___0_input;
		int32_t L_10 = V_1;
		uint32_t L_11 = V_0;
		NullCheck(L_9);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(L_10), (uint8_t)((int32_t)(uint8_t)L_11));
		// input[r + 1] = (byte)(crc >> 8);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_12 = ___0_input;
		int32_t L_13 = V_1;
		uint32_t L_14 = V_0;
		NullCheck(L_12);
		(L_12)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add(L_13, 1))), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_14>>8))));
		// input[r + 2] = (byte)(crc >> 16);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_15 = ___0_input;
		int32_t L_16 = V_1;
		uint32_t L_17 = V_0;
		NullCheck(L_15);
		(L_15)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add(L_16, 2))), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_17>>((int32_t)16)))));
		// input[r + 3] = (byte)(crc >> 24);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_18 = ___0_input;
		int32_t L_19 = V_1;
		uint32_t L_20 = V_0;
		NullCheck(L_18);
		(L_18)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add(L_19, 3))), (uint8_t)((int32_t)(uint8_t)((int32_t)((uint32_t)L_20>>((int32_t)24)))));
		// return crc;
		uint32_t L_21 = V_0;
		return L_21;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::ComputeAndWriteToEnd(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_ComputeAndWriteToEnd_mE0C4AEF24A018DE004B7C62DCC4DB5D425060194 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (input.Length < 4)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_input;
		NullCheck(L_0);
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)4)))
		{
			goto IL_0016;
		}
	}
	{
		// throw new ArgumentOutOfRangeException(nameof(input), "Input array must be at least 4 bytes.");
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral22572A616403F75775C8AE61E7C1E8E848299BE8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Crc32Algorithm_ComputeAndWriteToEnd_mE0C4AEF24A018DE004B7C62DCC4DB5D425060194_RuntimeMethod_var)));
	}

IL_0016:
	{
		// return ComputeAndWriteToEnd(input, 0, input.Length - 4);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = ___0_input;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = ___0_input;
		NullCheck(L_3);
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_4;
		L_4 = Crc32Algorithm_ComputeAndWriteToEnd_mF518F1446D3957F0FE3E274530EEC6064B3BDB39(L_2, 0, ((int32_t)il2cpp_codegen_subtract(((int32_t)(((RuntimeArray*)L_3)->max_length)), 4)), NULL);
		return L_4;
	}
}
// System.Boolean YooAsset.Crc32Algorithm::IsValidWithCrcAtEnd(System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Crc32Algorithm_IsValidWithCrcAtEnd_m834346C66218D13E1EA65CF8DE5B577D40ADA1A6 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, int32_t ___1_offset, int32_t ___2_lengthWithCrc, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// return Append(0, input, offset, lengthWithCrc) == 0x2144DF1C;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_input;
		int32_t L_1 = ___1_offset;
		int32_t L_2 = ___2_lengthWithCrc;
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_3;
		L_3 = Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683(0, L_0, L_1, L_2, NULL);
		return (bool)((((int32_t)L_3) == ((int32_t)((int32_t)558161692)))? 1 : 0);
	}
}
// System.Boolean YooAsset.Crc32Algorithm::IsValidWithCrcAtEnd(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Crc32Algorithm_IsValidWithCrcAtEnd_m010A93DE5E2EB4ADFED5D3E72F08D8C40D4D0953 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_input, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (input.Length < 4)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_input;
		NullCheck(L_0);
		if ((((int32_t)((int32_t)(((RuntimeArray*)L_0)->max_length))) >= ((int32_t)4)))
		{
			goto IL_0016;
		}
	}
	{
		// throw new ArgumentOutOfRangeException(nameof(input), "Input array must be at least 4 bytes.");
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_1 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentOutOfRangeException__ctor_mE5B2755F0BEA043CACF915D5CE140859EE58FA66(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral22572A616403F75775C8AE61E7C1E8E848299BE8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Crc32Algorithm_IsValidWithCrcAtEnd_m010A93DE5E2EB4ADFED5D3E72F08D8C40D4D0953_RuntimeMethod_var)));
	}

IL_0016:
	{
		// return Append(0, input, 0, input.Length) == 0x2144DF1C;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = ___0_input;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = ___0_input;
		NullCheck(L_3);
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		uint32_t L_4;
		L_4 = Crc32Algorithm_Append_m40DBD3865F4B8A0C87D0F8EDBFE828F1787C5683(0, L_2, 0, ((int32_t)(((RuntimeArray*)L_3)->max_length)), NULL);
		return (bool)((((int32_t)L_4) == ((int32_t)((int32_t)558161692)))? 1 : 0);
	}
}
// System.UInt32 YooAsset.Crc32Algorithm::AppendInternal(System.UInt32,System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_AppendInternal_m5C5248C3EB628D56AE370C1411F8E976D2EA34E8 (uint32_t ___0_initial, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (length > 0)
		int32_t L_0 = ___3_length;
		if ((((int32_t)L_0) <= ((int32_t)0)))
		{
			goto IL_0013;
		}
	}
	{
		// return s_table.Append(initial, input, offset, length);
		il2cpp_codegen_runtime_class_init_inline(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* L_1 = ((Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_StaticFields*)il2cpp_codegen_static_fields_for(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var))->___s_table_6;
		uint32_t L_2 = ___0_initial;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = ___1_input;
		int32_t L_4 = ___2_offset;
		int32_t L_5 = ___3_length;
		NullCheck(L_1);
		uint32_t L_6;
		L_6 = Crc32Table_Append_m231975261927A4010239F702A799F833BDF4AE6E(L_1, L_2, L_3, L_4, L_5, NULL);
		return L_6;
	}

IL_0013:
	{
		// return initial;
		uint32_t L_7 = ___0_initial;
		return L_7;
	}
}
// System.Void YooAsset.Crc32Algorithm::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Algorithm__cctor_mD4FC43C3AE934440713E8778F26EEEEFC74DD929 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// private static readonly Crc32Table s_table = new Crc32Table();
		Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* L_0 = (Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6*)il2cpp_codegen_object_new(Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Crc32Table__ctor_m9083C38A90B629A7A815E54D4142D1124937EC90(L_0, NULL);
		((Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_StaticFields*)il2cpp_codegen_static_fields_for(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var))->___s_table_6 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_StaticFields*)il2cpp_codegen_static_fields_for(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var))->___s_table_6), (void*)L_0);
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
// System.Void YooAsset.Crc32Algorithm/Crc32Table::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Table__ctor_m9083C38A90B629A7A815E54D4142D1124937EC90 (Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// private readonly uint[] _table = new uint[16 * 256];
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_0 = (UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA*)(UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA*)SZArrayNew(UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA_il2cpp_TypeInfo_var, (uint32_t)((int32_t)4096));
		__this->____table_1 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____table_1), (void*)L_0);
		// internal Crc32Table()
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		// Init(Poly);
		Crc32Table_Init_m448B7CBD4FF100B3E24D6BE32721B92BBA3FB083(__this, ((int32_t)-306674912), NULL);
		// }
		return;
	}
}
// System.Void YooAsset.Crc32Algorithm/Crc32Table::Init(System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Crc32Table_Init_m448B7CBD4FF100B3E24D6BE32721B92BBA3FB083 (Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* __this, uint32_t ___0_poly, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Table_Init_m448B7CBD4FF100B3E24D6BE32721B92BBA3FB083_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* V_0 = NULL;
	uint32_t V_1 = 0;
	uint32_t V_2 = 0;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	uint32_t G_B6_0 = 0;
	{
		// var table = _table;
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_0 = __this->____table_1;
		V_0 = L_0;
		// for (uint i = 0; i < 256; i++)
		V_1 = 0;
		goto IL_004e;
	}

IL_000b:
	{
		// uint res = i;
		uint32_t L_1 = V_1;
		V_2 = L_1;
		// for (int t = 0; t < 16; t++)
		V_3 = 0;
		goto IL_0045;
	}

IL_0011:
	{
		// for (int k = 0; k < 8; k++) res = (res & 1) == 1 ? poly ^ (res >> 1) : (res >> 1);
		V_4 = 0;
		goto IL_002d;
	}

IL_0016:
	{
		// for (int k = 0; k < 8; k++) res = (res & 1) == 1 ? poly ^ (res >> 1) : (res >> 1);
		uint32_t L_2 = V_2;
		if ((((int32_t)((int32_t)((int32_t)L_2&1))) == ((int32_t)1)))
		{
			goto IL_0021;
		}
	}
	{
		uint32_t L_3 = V_2;
		G_B6_0 = ((uint32_t)(((int32_t)((uint32_t)L_3>>1))));
		goto IL_0026;
	}

IL_0021:
	{
		uint32_t L_4 = ___0_poly;
		uint32_t L_5 = V_2;
		G_B6_0 = ((uint32_t)(((int32_t)((int32_t)L_4^((int32_t)((uint32_t)L_5>>1))))));
	}

IL_0026:
	{
		V_2 = G_B6_0;
		// for (int k = 0; k < 8; k++) res = (res & 1) == 1 ? poly ^ (res >> 1) : (res >> 1);
		int32_t L_6 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_6, 1));
	}

IL_002d:
	{
		// for (int k = 0; k < 8; k++) res = (res & 1) == 1 ? poly ^ (res >> 1) : (res >> 1);
		int32_t L_7 = V_4;
		if ((((int32_t)L_7) < ((int32_t)8)))
		{
			goto IL_0016;
		}
	}
	{
		// table[(t * 256) + i] = res;
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_8 = V_0;
		int32_t L_9 = V_3;
		uint32_t L_10 = V_1;
		if ((int64_t)(((int64_t)il2cpp_codegen_add(((int64_t)((int32_t)il2cpp_codegen_multiply(L_9, ((int32_t)256)))), ((int64_t)(uint64_t)L_10)))) > INTPTR_MAX) IL2CPP_RAISE_MANAGED_EXCEPTION(il2cpp_codegen_get_overflow_exception(), Crc32Table_Init_m448B7CBD4FF100B3E24D6BE32721B92BBA3FB083_RuntimeMethod_var);
		uint32_t L_11 = V_2;
		NullCheck(L_8);
		(L_8)->SetAt(static_cast<il2cpp_array_size_t>(((intptr_t)((int64_t)il2cpp_codegen_add(((int64_t)((int32_t)il2cpp_codegen_multiply(L_9, ((int32_t)256)))), ((int64_t)(uint64_t)L_10))))), (uint32_t)L_11);
		// for (int t = 0; t < 16; t++)
		int32_t L_12 = V_3;
		V_3 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0045:
	{
		// for (int t = 0; t < 16; t++)
		int32_t L_13 = V_3;
		if ((((int32_t)L_13) < ((int32_t)((int32_t)16))))
		{
			goto IL_0011;
		}
	}
	{
		// for (uint i = 0; i < 256; i++)
		uint32_t L_14 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_14, 1));
	}

IL_004e:
	{
		// for (uint i = 0; i < 256; i++)
		uint32_t L_15 = V_1;
		if ((!(((uint32_t)L_15) >= ((uint32_t)((int32_t)256)))))
		{
			goto IL_000b;
		}
	}
	{
		// }
		return;
	}
}
// System.UInt32 YooAsset.Crc32Algorithm/Crc32Table::Append(System.UInt32,System.Byte[],System.Int32,System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t Crc32Table_Append_m231975261927A4010239F702A799F833BDF4AE6E (Crc32Table_t5D116B8988D6F21BE213E8F49FC9D7203EAD03D6* __this, uint32_t ___0_crc, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_input, int32_t ___2_offset, int32_t ___3_length, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* V_1 = NULL;
	uint32_t V_2 = 0;
	uint32_t V_3 = 0;
	uint32_t V_4 = 0;
	{
		// uint crcLocal = uint.MaxValue ^ crc;
		uint32_t L_0 = ___0_crc;
		V_0 = ((int32_t)((-1)^(int32_t)L_0));
		// uint[] table = _table;
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_1 = __this->____table_1;
		V_1 = L_1;
		goto IL_0117;
	}

IL_0010:
	{
		// var a = table[(3 * 256) + input[offset + 12]]
		//     ^ table[(2 * 256) + input[offset + 13]]
		//     ^ table[(1 * 256) + input[offset + 14]]
		//     ^ table[(0 * 256) + input[offset + 15]];
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_2 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = ___1_input;
		int32_t L_4 = ___2_offset;
		NullCheck(L_3);
		int32_t L_5 = ((int32_t)il2cpp_codegen_add(L_4, ((int32_t)12)));
		uint8_t L_6 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_5));
		NullCheck(L_2);
		int32_t L_7 = ((int32_t)il2cpp_codegen_add(((int32_t)768), (int32_t)L_6));
		uint32_t L_8 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_9 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10 = ___1_input;
		int32_t L_11 = ___2_offset;
		NullCheck(L_10);
		int32_t L_12 = ((int32_t)il2cpp_codegen_add(L_11, ((int32_t)13)));
		uint8_t L_13 = (L_10)->GetAt(static_cast<il2cpp_array_size_t>(L_12));
		NullCheck(L_9);
		int32_t L_14 = ((int32_t)il2cpp_codegen_add(((int32_t)512), (int32_t)L_13));
		uint32_t L_15 = (L_9)->GetAt(static_cast<il2cpp_array_size_t>(L_14));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_16 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_17 = ___1_input;
		int32_t L_18 = ___2_offset;
		NullCheck(L_17);
		int32_t L_19 = ((int32_t)il2cpp_codegen_add(L_18, ((int32_t)14)));
		uint8_t L_20 = (L_17)->GetAt(static_cast<il2cpp_array_size_t>(L_19));
		NullCheck(L_16);
		int32_t L_21 = ((int32_t)il2cpp_codegen_add(((int32_t)256), (int32_t)L_20));
		uint32_t L_22 = (L_16)->GetAt(static_cast<il2cpp_array_size_t>(L_21));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_23 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_24 = ___1_input;
		int32_t L_25 = ___2_offset;
		NullCheck(L_24);
		int32_t L_26 = ((int32_t)il2cpp_codegen_add(L_25, ((int32_t)15)));
		uint8_t L_27 = (L_24)->GetAt(static_cast<il2cpp_array_size_t>(L_26));
		NullCheck(L_23);
		uint8_t L_28 = L_27;
		uint32_t L_29 = (L_23)->GetAt(static_cast<il2cpp_array_size_t>(L_28));
		V_2 = ((int32_t)(((int32_t)(((int32_t)((int32_t)L_8^(int32_t)L_15))^(int32_t)L_22))^(int32_t)L_29));
		// var b = table[(7 * 256) + input[offset + 8]]
		//     ^ table[(6 * 256) + input[offset + 9]]
		//     ^ table[(5 * 256) + input[offset + 10]]
		//     ^ table[(4 * 256) + input[offset + 11]];
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_30 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_31 = ___1_input;
		int32_t L_32 = ___2_offset;
		NullCheck(L_31);
		int32_t L_33 = ((int32_t)il2cpp_codegen_add(L_32, 8));
		uint8_t L_34 = (L_31)->GetAt(static_cast<il2cpp_array_size_t>(L_33));
		NullCheck(L_30);
		int32_t L_35 = ((int32_t)il2cpp_codegen_add(((int32_t)1792), (int32_t)L_34));
		uint32_t L_36 = (L_30)->GetAt(static_cast<il2cpp_array_size_t>(L_35));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_37 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_38 = ___1_input;
		int32_t L_39 = ___2_offset;
		NullCheck(L_38);
		int32_t L_40 = ((int32_t)il2cpp_codegen_add(L_39, ((int32_t)9)));
		uint8_t L_41 = (L_38)->GetAt(static_cast<il2cpp_array_size_t>(L_40));
		NullCheck(L_37);
		int32_t L_42 = ((int32_t)il2cpp_codegen_add(((int32_t)1536), (int32_t)L_41));
		uint32_t L_43 = (L_37)->GetAt(static_cast<il2cpp_array_size_t>(L_42));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_44 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_45 = ___1_input;
		int32_t L_46 = ___2_offset;
		NullCheck(L_45);
		int32_t L_47 = ((int32_t)il2cpp_codegen_add(L_46, ((int32_t)10)));
		uint8_t L_48 = (L_45)->GetAt(static_cast<il2cpp_array_size_t>(L_47));
		NullCheck(L_44);
		int32_t L_49 = ((int32_t)il2cpp_codegen_add(((int32_t)1280), (int32_t)L_48));
		uint32_t L_50 = (L_44)->GetAt(static_cast<il2cpp_array_size_t>(L_49));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_51 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_52 = ___1_input;
		int32_t L_53 = ___2_offset;
		NullCheck(L_52);
		int32_t L_54 = ((int32_t)il2cpp_codegen_add(L_53, ((int32_t)11)));
		uint8_t L_55 = (L_52)->GetAt(static_cast<il2cpp_array_size_t>(L_54));
		NullCheck(L_51);
		int32_t L_56 = ((int32_t)il2cpp_codegen_add(((int32_t)1024), (int32_t)L_55));
		uint32_t L_57 = (L_51)->GetAt(static_cast<il2cpp_array_size_t>(L_56));
		V_3 = ((int32_t)(((int32_t)(((int32_t)((int32_t)L_36^(int32_t)L_43))^(int32_t)L_50))^(int32_t)L_57));
		// var c = table[(11 * 256) + input[offset + 4]]
		//     ^ table[(10 * 256) + input[offset + 5]]
		//     ^ table[(9 * 256) + input[offset + 6]]
		//     ^ table[(8 * 256) + input[offset + 7]];
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_58 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_59 = ___1_input;
		int32_t L_60 = ___2_offset;
		NullCheck(L_59);
		int32_t L_61 = ((int32_t)il2cpp_codegen_add(L_60, 4));
		uint8_t L_62 = (L_59)->GetAt(static_cast<il2cpp_array_size_t>(L_61));
		NullCheck(L_58);
		int32_t L_63 = ((int32_t)il2cpp_codegen_add(((int32_t)2816), (int32_t)L_62));
		uint32_t L_64 = (L_58)->GetAt(static_cast<il2cpp_array_size_t>(L_63));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_65 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_66 = ___1_input;
		int32_t L_67 = ___2_offset;
		NullCheck(L_66);
		int32_t L_68 = ((int32_t)il2cpp_codegen_add(L_67, 5));
		uint8_t L_69 = (L_66)->GetAt(static_cast<il2cpp_array_size_t>(L_68));
		NullCheck(L_65);
		int32_t L_70 = ((int32_t)il2cpp_codegen_add(((int32_t)2560), (int32_t)L_69));
		uint32_t L_71 = (L_65)->GetAt(static_cast<il2cpp_array_size_t>(L_70));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_72 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_73 = ___1_input;
		int32_t L_74 = ___2_offset;
		NullCheck(L_73);
		int32_t L_75 = ((int32_t)il2cpp_codegen_add(L_74, 6));
		uint8_t L_76 = (L_73)->GetAt(static_cast<il2cpp_array_size_t>(L_75));
		NullCheck(L_72);
		int32_t L_77 = ((int32_t)il2cpp_codegen_add(((int32_t)2304), (int32_t)L_76));
		uint32_t L_78 = (L_72)->GetAt(static_cast<il2cpp_array_size_t>(L_77));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_79 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_80 = ___1_input;
		int32_t L_81 = ___2_offset;
		NullCheck(L_80);
		int32_t L_82 = ((int32_t)il2cpp_codegen_add(L_81, 7));
		uint8_t L_83 = (L_80)->GetAt(static_cast<il2cpp_array_size_t>(L_82));
		NullCheck(L_79);
		int32_t L_84 = ((int32_t)il2cpp_codegen_add(((int32_t)2048), (int32_t)L_83));
		uint32_t L_85 = (L_79)->GetAt(static_cast<il2cpp_array_size_t>(L_84));
		V_4 = ((int32_t)(((int32_t)(((int32_t)((int32_t)L_64^(int32_t)L_71))^(int32_t)L_78))^(int32_t)L_85));
		// var d = table[(15 * 256) + ((byte)crcLocal ^ input[offset])]
		//     ^ table[(14 * 256) + ((byte)(crcLocal >> 8) ^ input[offset + 1])]
		//     ^ table[(13 * 256) + ((byte)(crcLocal >> 16) ^ input[offset + 2])]
		//     ^ table[(12 * 256) + ((crcLocal >> 24) ^ input[offset + 3])];
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_86 = V_1;
		uint32_t L_87 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_88 = ___1_input;
		int32_t L_89 = ___2_offset;
		NullCheck(L_88);
		int32_t L_90 = L_89;
		uint8_t L_91 = (L_88)->GetAt(static_cast<il2cpp_array_size_t>(L_90));
		NullCheck(L_86);
		int32_t L_92 = ((int32_t)il2cpp_codegen_add(((int32_t)3840), ((int32_t)(((int32_t)(uint8_t)L_87)^(int32_t)L_91))));
		uint32_t L_93 = (L_86)->GetAt(static_cast<il2cpp_array_size_t>(L_92));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_94 = V_1;
		uint32_t L_95 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_96 = ___1_input;
		int32_t L_97 = ___2_offset;
		NullCheck(L_96);
		int32_t L_98 = ((int32_t)il2cpp_codegen_add(L_97, 1));
		uint8_t L_99 = (L_96)->GetAt(static_cast<il2cpp_array_size_t>(L_98));
		NullCheck(L_94);
		int32_t L_100 = ((int32_t)il2cpp_codegen_add(((int32_t)3584), ((int32_t)(((int32_t)(uint8_t)((int32_t)((uint32_t)L_95>>8)))^(int32_t)L_99))));
		uint32_t L_101 = (L_94)->GetAt(static_cast<il2cpp_array_size_t>(L_100));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_102 = V_1;
		uint32_t L_103 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_104 = ___1_input;
		int32_t L_105 = ___2_offset;
		NullCheck(L_104);
		int32_t L_106 = ((int32_t)il2cpp_codegen_add(L_105, 2));
		uint8_t L_107 = (L_104)->GetAt(static_cast<il2cpp_array_size_t>(L_106));
		NullCheck(L_102);
		int32_t L_108 = ((int32_t)il2cpp_codegen_add(((int32_t)3328), ((int32_t)(((int32_t)(uint8_t)((int32_t)((uint32_t)L_103>>((int32_t)16))))^(int32_t)L_107))));
		uint32_t L_109 = (L_102)->GetAt(static_cast<il2cpp_array_size_t>(L_108));
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_110 = V_1;
		uint32_t L_111 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_112 = ___1_input;
		int32_t L_113 = ___2_offset;
		NullCheck(L_112);
		int32_t L_114 = ((int32_t)il2cpp_codegen_add(L_113, 3));
		uint8_t L_115 = (L_112)->GetAt(static_cast<il2cpp_array_size_t>(L_114));
		NullCheck(L_110);
		int32_t L_116 = ((int32_t)il2cpp_codegen_add(((int32_t)3072), ((int32_t)(((int32_t)((uint32_t)L_111>>((int32_t)24)))^(int32_t)L_115))));
		uint32_t L_117 = (L_110)->GetAt(static_cast<il2cpp_array_size_t>(L_116));
		// crcLocal = d ^ c ^ b ^ a;
		uint32_t L_118 = V_4;
		uint32_t L_119 = V_3;
		uint32_t L_120 = V_2;
		V_0 = ((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_93^(int32_t)L_101))^(int32_t)L_109))^(int32_t)L_117))^(int32_t)L_118))^(int32_t)L_119))^(int32_t)L_120));
		// offset += 16;
		int32_t L_121 = ___2_offset;
		___2_offset = ((int32_t)il2cpp_codegen_add(L_121, ((int32_t)16)));
		// length -= 16;
		int32_t L_122 = ___3_length;
		___3_length = ((int32_t)il2cpp_codegen_subtract(L_122, ((int32_t)16)));
	}

IL_0117:
	{
		// while (length >= 16)
		int32_t L_123 = ___3_length;
		if ((((int32_t)L_123) >= ((int32_t)((int32_t)16))))
		{
			goto IL_0010;
		}
	}
	{
		goto IL_0134;
	}

IL_0122:
	{
		// crcLocal = table[(byte)(crcLocal ^ input[offset++])] ^ crcLocal >> 8;
		UInt32U5BU5D_t02FBD658AD156A17574ECE6106CF1FBFCC9807FA* L_124 = V_1;
		uint32_t L_125 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_126 = ___1_input;
		int32_t L_127 = ___2_offset;
		int32_t L_128 = L_127;
		___2_offset = ((int32_t)il2cpp_codegen_add(L_128, 1));
		NullCheck(L_126);
		int32_t L_129 = L_128;
		uint8_t L_130 = (L_126)->GetAt(static_cast<il2cpp_array_size_t>(L_129));
		NullCheck(L_124);
		int32_t L_131 = ((int32_t)(uint8_t)((int32_t)((int32_t)L_125^(int32_t)L_130)));
		uint32_t L_132 = (L_124)->GetAt(static_cast<il2cpp_array_size_t>(L_131));
		uint32_t L_133 = V_0;
		V_0 = ((int32_t)((int32_t)L_132^((int32_t)((uint32_t)L_133>>8))));
	}

IL_0134:
	{
		// while (--length >= 0)
		int32_t L_134 = ___3_length;
		int32_t L_135 = ((int32_t)il2cpp_codegen_subtract(L_134, 1));
		___3_length = L_135;
		if ((((int32_t)L_135) >= ((int32_t)0)))
		{
			goto IL_0122;
		}
	}
	{
		// return crcLocal ^ uint.MaxValue;
		uint32_t L_136 = V_0;
		return ((int32_t)((int32_t)L_136^(-1)));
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
// System.Boolean YooAsset.FileUtility::IsFileIOSupported(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool FileUtility_IsFileIOSupported_mF7D4615739C0CDBD237788BC0C39776BD0399940 (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral627E01AEC3E0969B381F298D9C5A9E282F7B23C1);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralC18FBCF47192407CDE354D661AB9E2C6E6D37B9C);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (string.IsNullOrEmpty(filePath))
		String_t* L_0 = ___0_filePath;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		// return false;
		return (bool)0;
	}

IL_000a:
	{
		// if (filePath.StartsWith("jar:") || filePath.StartsWith("content:"))
		String_t* L_2 = ___0_filePath;
		NullCheck(L_2);
		bool L_3;
		L_3 = String_StartsWith_mF75DBA1EB709811E711B44E26FF919C88A8E65C0(L_2, _stringLiteralC18FBCF47192407CDE354D661AB9E2C6E6D37B9C, NULL);
		if (L_3)
		{
			goto IL_0024;
		}
	}
	{
		String_t* L_4 = ___0_filePath;
		NullCheck(L_4);
		bool L_5;
		L_5 = String_StartsWith_mF75DBA1EB709811E711B44E26FF919C88A8E65C0(L_4, _stringLiteral627E01AEC3E0969B381F298D9C5A9E282F7B23C1, NULL);
		if (!L_5)
		{
			goto IL_0026;
		}
	}

IL_0024:
	{
		// return false;
		return (bool)0;
	}

IL_0026:
	{
		// return true;
		return (bool)1;
	}
}
// System.String YooAsset.FileUtility::ReadAllText(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* FileUtility_ReadAllText_m0562C7080D4A1BBA4E9E917A24123F6EFEEA003B (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&String_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (File.Exists(filePath) == false)
		String_t* L_0 = ___0_filePath;
		bool L_1;
		L_1 = File_Exists_m95E329ABBE3EAD6750FE1989BBA6884457136D4A(L_0, NULL);
		if (L_1)
		{
			goto IL_000e;
		}
	}
	{
		// return string.Empty;
		String_t* L_2 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(String_t_il2cpp_TypeInfo_var))->___Empty_6;
		return L_2;
	}

IL_000e:
	{
		// return File.ReadAllText(filePath, Encoding.UTF8);
		String_t* L_3 = ___0_filePath;
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_4;
		L_4 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		String_t* L_5;
		L_5 = File_ReadAllText_mA6792288578C523A888FCD35FD8032A277C24F4C(L_3, L_4, NULL);
		return L_5;
	}
}
// System.Byte[] YooAsset.FileUtility::ReadAllBytes(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* FileUtility_ReadAllBytes_mD14D378FF3622F974AC86304BC07E714FDE4F96C (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (File.Exists(filePath) == false)
		String_t* L_0 = ___0_filePath;
		bool L_1;
		L_1 = File_Exists_m95E329ABBE3EAD6750FE1989BBA6884457136D4A(L_0, NULL);
		if (L_1)
		{
			goto IL_000e;
		}
	}
	{
		// return Array.Empty<byte>();
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2;
		L_2 = Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_inline(Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_RuntimeMethod_var);
		return L_2;
	}

IL_000e:
	{
		// return File.ReadAllBytes(filePath);
		String_t* L_3 = ___0_filePath;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4;
		L_4 = File_ReadAllBytes_m704CBBA3F130C94F5A3E0BE2A93D9E9D79DC3E24(L_3, NULL);
		return L_4;
	}
}
// System.Void YooAsset.FileUtility::WriteAllText(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileUtility_WriteAllText_m19EAD0113063D600AA40F6362F1EF62900EEB12A (String_t* ___0_filePath, String_t* ___1_content, const RuntimeMethod* method) 
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_0 = NULL;
	{
		// if (filePath == null)
		String_t* L_0 = ___0_filePath;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(filePath));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral4E6231226F0A62484622AE51964EB5710BB528F9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FileUtility_WriteAllText_m19EAD0113063D600AA40F6362F1EF62900EEB12A_RuntimeMethod_var)));
	}

IL_000e:
	{
		// if (content == null)
		String_t* L_2 = ___1_content;
		if (L_2)
		{
			goto IL_001c;
		}
	}
	{
		// throw new ArgumentNullException(nameof(content));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_3 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralAE1B3CB371C9291D34EB334456EBC01AC8284947)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FileUtility_WriteAllText_m19EAD0113063D600AA40F6362F1EF62900EEB12A_RuntimeMethod_var)));
	}

IL_001c:
	{
		// EnsureParentDirectoryExists(filePath);
		String_t* L_4 = ___0_filePath;
		FileUtility_EnsureParentDirectoryExists_m3A3219C51EE86A46BC7AAC4CE76D072FEB490F43(L_4, NULL);
		// byte[] bytes = Encoding.UTF8.GetBytes(content);
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_5;
		L_5 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		String_t* L_6 = ___1_content;
		NullCheck(L_5);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
		L_7 = VirtualFuncInvoker1< ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, String_t* >::Invoke(16 /* System.Byte[] System.Text.Encoding::GetBytes(System.String) */, L_5, L_6);
		V_0 = L_7;
		// File.WriteAllBytes(filePath, bytes); //????BOM??
		String_t* L_8 = ___0_filePath;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_9 = V_0;
		File_WriteAllBytes_mC491031DA14AA9B591F62D6AD0181D090E081077(L_8, L_9, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.FileUtility::WriteAllBytes(System.String,System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileUtility_WriteAllBytes_m433CB157F81205A1E9D48A46161108DA0414E444 (String_t* ___0_filePath, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___1_data, const RuntimeMethod* method) 
{
	{
		// if (filePath == null)
		String_t* L_0 = ___0_filePath;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(filePath));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral4E6231226F0A62484622AE51964EB5710BB528F9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FileUtility_WriteAllBytes_m433CB157F81205A1E9D48A46161108DA0414E444_RuntimeMethod_var)));
	}

IL_000e:
	{
		// if (data == null)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = ___1_data;
		if (L_2)
		{
			goto IL_001c;
		}
	}
	{
		// throw new ArgumentNullException(nameof(data));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_3 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralA44A39671D4B7FA8FBE50D795EAB52248D5C5469)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FileUtility_WriteAllBytes_m433CB157F81205A1E9D48A46161108DA0414E444_RuntimeMethod_var)));
	}

IL_001c:
	{
		// EnsureParentDirectoryExists(filePath);
		String_t* L_4 = ___0_filePath;
		FileUtility_EnsureParentDirectoryExists_m3A3219C51EE86A46BC7AAC4CE76D072FEB490F43(L_4, NULL);
		// File.WriteAllBytes(filePath, data);
		String_t* L_5 = ___0_filePath;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = ___1_data;
		File_WriteAllBytes_mC491031DA14AA9B591F62D6AD0181D090E081077(L_5, L_6, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.FileUtility::EnsureParentDirectoryExists(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileUtility_EnsureParentDirectoryExists_m3A3219C51EE86A46BC7AAC4CE76D072FEB490F43 (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// string directory = Path.GetDirectoryName(filePath);
		String_t* L_0 = ___0_filePath;
		il2cpp_codegen_runtime_class_init_inline(Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var);
		String_t* L_1;
		L_1 = Path_GetDirectoryName_m428BADBE493A3927B51A13DEF658929B430516F6(L_0, NULL);
		// EnsureDirectoryExists(directory);
		FileUtility_EnsureDirectoryExists_m77C33F72D2C57EC8D5827F5D2D521D2C12728BBA(L_1, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.FileUtility::EnsureDirectoryExists(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void FileUtility_EnsureDirectoryExists_m77C33F72D2C57EC8D5827F5D2D521D2C12728BBA (String_t* ___0_directory, const RuntimeMethod* method) 
{
	{
		// if (Directory.Exists(directory) == false)
		String_t* L_0 = ___0_directory;
		bool L_1;
		L_1 = Directory_Exists_m3D125E9E88C291CF11113444F961A64DD83AE1C7(L_0, NULL);
		if (L_1)
		{
			goto IL_000f;
		}
	}
	{
		// Directory.CreateDirectory(directory);
		String_t* L_2 = ___0_directory;
		DirectoryInfo_tEAEEC018EB49B4A71907FFEAFE935FAA8F9C1FE2* L_3;
		L_3 = Directory_CreateDirectory_m16EC5CE8561A997C6635E06DC24C77590F29D94F(L_2, NULL);
	}

IL_000f:
	{
		// }
		return;
	}
}
// System.Int64 YooAsset.FileUtility::GetFileSize(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int64_t FileUtility_GetFileSize_mF2BCBA341B32DC7CC759391050ED6DD8252DA52D (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (File.Exists(filePath) == false)
		String_t* L_0 = ___0_filePath;
		bool L_1;
		L_1 = File_Exists_m95E329ABBE3EAD6750FE1989BBA6884457136D4A(L_0, NULL);
		if (L_1)
		{
			goto IL_000b;
		}
	}
	{
		// return 0;
		return ((int64_t)0);
	}

IL_000b:
	{
		// FileInfo fileInfo = new FileInfo(filePath);
		String_t* L_2 = ___0_filePath;
		FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C* L_3 = (FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C*)il2cpp_codegen_object_new(FileInfo_t62782BBAFA832A78724E4CF2EE96548B8466AB1C_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		FileInfo__ctor_m0A602529DFCFC44BB4EF4C530E6FBA765C44143F(L_3, L_2, NULL);
		// return fileInfo.Length;
		NullCheck(L_3);
		int64_t L_4;
		L_4 = FileInfo_get_Length_m7FADCE0E3C88678C0A7BFA694786C02AD652A33B(L_3, NULL);
		return L_4;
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
// System.String YooAsset.HashUtility::ToHexString(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ToHexString_mDD77760844C0973B1C351D6CC6B90F14FB90DE65 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_hashBytes, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* V_0 = NULL;
	int32_t V_1 = 0;
	uint8_t V_2 = 0x0;
	{
		// char[] chars = new char[hashBytes.Length * 2];
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_hashBytes;
		NullCheck(L_0);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_1 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)SZArrayNew(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB_il2cpp_TypeInfo_var, (uint32_t)((int32_t)il2cpp_codegen_multiply(((int32_t)(((RuntimeArray*)L_0)->max_length)), 2)));
		V_0 = L_1;
		// for (int i = 0; i < hashBytes.Length; i++)
		V_1 = 0;
		goto IL_0034;
	}

IL_000f:
	{
		// byte b = hashBytes[i];
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2 = ___0_hashBytes;
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		uint8_t L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		V_2 = L_5;
		// chars[i * 2] = GetHexChar(b >> 4);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_6 = V_0;
		int32_t L_7 = V_1;
		uint8_t L_8 = V_2;
		Il2CppChar L_9;
		L_9 = HashUtility_GetHexChar_mF01D534F9096FC07CC2E1B36EA6406B927F52C3B(((int32_t)((int32_t)L_8>>4)), NULL);
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_multiply(L_7, 2))), (Il2CppChar)L_9);
		// chars[i * 2 + 1] = GetHexChar(b & 0xF);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_10 = V_0;
		int32_t L_11 = V_1;
		uint8_t L_12 = V_2;
		Il2CppChar L_13;
		L_13 = HashUtility_GetHexChar_mF01D534F9096FC07CC2E1B36EA6406B927F52C3B(((int32_t)((int32_t)L_12&((int32_t)15))), NULL);
		NullCheck(L_10);
		(L_10)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_multiply(L_11, 2)), 1))), (Il2CppChar)L_13);
		// for (int i = 0; i < hashBytes.Length; i++)
		int32_t L_14 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_14, 1));
	}

IL_0034:
	{
		// for (int i = 0; i < hashBytes.Length; i++)
		int32_t L_15 = V_1;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_16 = ___0_hashBytes;
		NullCheck(L_16);
		if ((((int32_t)L_15) < ((int32_t)((int32_t)(((RuntimeArray*)L_16)->max_length)))))
		{
			goto IL_000f;
		}
	}
	{
		// return new string(chars);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_17 = V_0;
		String_t* L_18;
		L_18 = String_CreateString_mFBC28D2E3EB87D497F7E702E4FFAD65F635E44DF(NULL, L_17, NULL);
		return L_18;
	}
}
// System.Char YooAsset.HashUtility::GetHexChar(System.Int32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar HashUtility_GetHexChar_mF01D534F9096FC07CC2E1B36EA6406B927F52C3B (int32_t ___0_value, const RuntimeMethod* method) 
{
	int32_t G_B3_0 = 0;
	{
		// return (char)(value < 10 ? '0' + value : 'a' + value - 10);
		int32_t L_0 = ___0_value;
		if ((((int32_t)L_0) < ((int32_t)((int32_t)10))))
		{
			goto IL_000e;
		}
	}
	{
		int32_t L_1 = ___0_value;
		G_B3_0 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(((int32_t)97), L_1)), ((int32_t)10)));
		goto IL_0012;
	}

IL_000e:
	{
		int32_t L_2 = ___0_value;
		G_B3_0 = ((int32_t)il2cpp_codegen_add(((int32_t)48), L_2));
	}

IL_0012:
	{
		return ((int32_t)(uint16_t)G_B3_0);
	}
}
// System.String YooAsset.HashUtility::ComputeMD5(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeMD5_m69B1146A2AA9DE635769548761680771E178FE3D (String_t* ___0_value, const RuntimeMethod* method) 
{
	{
		// if (value == null)
		String_t* L_0 = ___0_value;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(value));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeMD5_m69B1146A2AA9DE635769548761680771E178FE3D_RuntimeMethod_var)));
	}

IL_000e:
	{
		// byte[] buffer = Encoding.UTF8.GetBytes(value);
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_2;
		L_2 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		String_t* L_3 = ___0_value;
		NullCheck(L_2);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4;
		L_4 = VirtualFuncInvoker1< ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, String_t* >::Invoke(16 /* System.Byte[] System.Text.Encoding::GetBytes(System.String) */, L_2, L_3);
		// return ComputeMD5(buffer);
		String_t* L_5;
		L_5 = HashUtility_ComputeMD5_mEBE74261CEE4CEC2508960584AF8FFB549C5DCC7(L_4, NULL);
		return L_5;
	}
}
// System.String YooAsset.HashUtility::ComputeFileMD5(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeFileMD5_m0564F40E8A90232474C52FF7A4B23F34212F495F (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (filePath == null)
		String_t* L_0 = ___0_filePath;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(filePath));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral4E6231226F0A62484622AE51964EB5710BB528F9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeFileMD5_m0564F40E8A90232474C52FF7A4B23F34212F495F_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (FileStream fs = new FileStream(filePath, FileMode.Open, FileAccess.Read, FileShare.Read))
		String_t* L_2 = ___0_filePath;
		FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_3 = (FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8*)il2cpp_codegen_object_new(FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		FileStream__ctor_mA39506EF7A1F33FCA0199B880BE1D82217E33EEC(L_3, L_2, 3, 1, 1, NULL);
		V_0 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{// begin finally (depth: 1)
				{
					FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_4 = V_0;
					if (!L_4)
					{
						goto IL_002a;
					}
				}
				{
					FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_5 = V_0;
					NullCheck(L_5);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_5);
				}

IL_002a:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// return ComputeMD5(fs);
			FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_6 = V_0;
			String_t* L_7;
			L_7 = HashUtility_ComputeMD5_mC30108B7925F2EEA5A7145690ABEA61789B82D4F(L_6, NULL);
			V_1 = L_7;
			goto IL_002b;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		// }
		String_t* L_8 = V_1;
		return L_8;
	}
}
// System.String YooAsset.HashUtility::ComputeMD5(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeMD5_mC30108B7925F2EEA5A7145690ABEA61789B82D4F (Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___0_stream, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (stream == null)
		Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_0 = ___0_stream;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(stream));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF7E6C53D86D8ADC0DB8EFC0A2CD9877CC8BC9914)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeMD5_mC30108B7925F2EEA5A7145690ABEA61789B82D4F_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (var md5 = MD5.Create())
		MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_2;
		L_2 = MD5_Create_mD7AEBE7A752D163971C764A9A8CC0029C865F223(NULL);
		V_0 = L_2;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0023:
			{// begin finally (depth: 1)
				{
					MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_3 = V_0;
					if (!L_3)
					{
						goto IL_002c;
					}
				}
				{
					MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_4 = V_0;
					NullCheck(L_4);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_4);
				}

IL_002c:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// byte[] hashBytes = md5.ComputeHash(stream);
			MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_5 = V_0;
			Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_6 = ___0_stream;
			NullCheck(L_5);
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
			L_7 = HashAlgorithm_ComputeHash_m30AB167D918EF1DB488ECB6D83B573F1A7781E30(L_5, L_6, NULL);
			// return ToHexString(hashBytes);
			String_t* L_8;
			L_8 = HashUtility_ToHexString_mDD77760844C0973B1C351D6CC6B90F14FB90DE65(L_7, NULL);
			V_1 = L_8;
			goto IL_002d;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002d:
	{
		// }
		String_t* L_9 = V_1;
		return L_9;
	}
}
// System.String YooAsset.HashUtility::ComputeMD5(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeMD5_mEBE74261CEE4CEC2508960584AF8FFB549C5DCC7 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_buffer, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (buffer == null)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_buffer;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(buffer));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC263EA29ADF3548CFEBC57B532EED28451A56C10)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeMD5_mEBE74261CEE4CEC2508960584AF8FFB549C5DCC7_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (var md5 = MD5.Create())
		MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_2;
		L_2 = MD5_Create_mD7AEBE7A752D163971C764A9A8CC0029C865F223(NULL);
		V_0 = L_2;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0023:
			{// begin finally (depth: 1)
				{
					MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_3 = V_0;
					if (!L_3)
					{
						goto IL_002c;
					}
				}
				{
					MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_4 = V_0;
					NullCheck(L_4);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_4);
				}

IL_002c:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// byte[] hashBytes = md5.ComputeHash(buffer);
			MD5_t808E6AE387D5FCC368DBB86576572C1564D17E5A* L_5 = V_0;
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = ___0_buffer;
			NullCheck(L_5);
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
			L_7 = HashAlgorithm_ComputeHash_mC9CD24714D75A8D61F12509BF952A26347FF22FB(L_5, L_6, NULL);
			// return ToHexString(hashBytes);
			String_t* L_8;
			L_8 = HashUtility_ToHexString_mDD77760844C0973B1C351D6CC6B90F14FB90DE65(L_7, NULL);
			V_1 = L_8;
			goto IL_002d;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002d:
	{
		// }
		String_t* L_9 = V_1;
		return L_9;
	}
}
// System.String YooAsset.HashUtility::ComputeCrc32(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeCrc32_m989632D1F41FA0AB5CD33D569E5C67D76F1C3E5D (String_t* ___0_value, const RuntimeMethod* method) 
{
	{
		// if (value == null)
		String_t* L_0 = ___0_value;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(value));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeCrc32_m989632D1F41FA0AB5CD33D569E5C67D76F1C3E5D_RuntimeMethod_var)));
	}

IL_000e:
	{
		// byte[] buffer = Encoding.UTF8.GetBytes(value);
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_2;
		L_2 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		String_t* L_3 = ___0_value;
		NullCheck(L_2);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4;
		L_4 = VirtualFuncInvoker1< ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, String_t* >::Invoke(16 /* System.Byte[] System.Text.Encoding::GetBytes(System.String) */, L_2, L_3);
		// return ComputeCrc32(buffer);
		String_t* L_5;
		L_5 = HashUtility_ComputeCrc32_m963EDAC0A15FE240A1A085CD16173BF4DC83469E(L_4, NULL);
		return L_5;
	}
}
// System.UInt32 YooAsset.HashUtility::ComputeCrc32AsUInt(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t HashUtility_ComputeCrc32AsUInt_m46E0FE70DC632C19A614A3F7F3A69B080193AF9B (String_t* ___0_value, const RuntimeMethod* method) 
{
	{
		// if (value == null)
		String_t* L_0 = ___0_value;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(value));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeCrc32AsUInt_m46E0FE70DC632C19A614A3F7F3A69B080193AF9B_RuntimeMethod_var)));
	}

IL_000e:
	{
		// byte[] buffer = Encoding.UTF8.GetBytes(value);
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_2;
		L_2 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		String_t* L_3 = ___0_value;
		NullCheck(L_2);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4;
		L_4 = VirtualFuncInvoker1< ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, String_t* >::Invoke(16 /* System.Byte[] System.Text.Encoding::GetBytes(System.String) */, L_2, L_3);
		// return ComputeCrc32AsUInt(buffer);
		uint32_t L_5;
		L_5 = HashUtility_ComputeCrc32AsUInt_m730D9B60208F3B015B37878D38FA0A316E261F16(L_4, NULL);
		return L_5;
	}
}
// System.String YooAsset.HashUtility::ComputeFileCrc32(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeFileCrc32_m66C7F539AD160506095C487702FCEABB494D0903 (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (filePath == null)
		String_t* L_0 = ___0_filePath;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(filePath));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral4E6231226F0A62484622AE51964EB5710BB528F9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeFileCrc32_m66C7F539AD160506095C487702FCEABB494D0903_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (FileStream fs = new FileStream(filePath, FileMode.Open, FileAccess.Read, FileShare.Read))
		String_t* L_2 = ___0_filePath;
		FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_3 = (FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8*)il2cpp_codegen_object_new(FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		FileStream__ctor_mA39506EF7A1F33FCA0199B880BE1D82217E33EEC(L_3, L_2, 3, 1, 1, NULL);
		V_0 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{// begin finally (depth: 1)
				{
					FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_4 = V_0;
					if (!L_4)
					{
						goto IL_002a;
					}
				}
				{
					FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_5 = V_0;
					NullCheck(L_5);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_5);
				}

IL_002a:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// return ComputeCrc32(fs);
			FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_6 = V_0;
			String_t* L_7;
			L_7 = HashUtility_ComputeCrc32_mE3A0DCAEF9614BF7F6E9741C4958E0D149F09A41(L_6, NULL);
			V_1 = L_7;
			goto IL_002b;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		// }
		String_t* L_8 = V_1;
		return L_8;
	}
}
// System.UInt32 YooAsset.HashUtility::ComputeFileCrc32AsUInt(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t HashUtility_ComputeFileCrc32AsUInt_mED08096BDC4F84716344FD7C01983EEB040ACCA1 (String_t* ___0_filePath, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* V_0 = NULL;
	uint32_t V_1 = 0;
	{
		// if (filePath == null)
		String_t* L_0 = ___0_filePath;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(filePath));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral4E6231226F0A62484622AE51964EB5710BB528F9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeFileCrc32AsUInt_mED08096BDC4F84716344FD7C01983EEB040ACCA1_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (FileStream fs = new FileStream(filePath, FileMode.Open, FileAccess.Read, FileShare.Read))
		String_t* L_2 = ___0_filePath;
		FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_3 = (FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8*)il2cpp_codegen_object_new(FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		FileStream__ctor_mA39506EF7A1F33FCA0199B880BE1D82217E33EEC(L_3, L_2, 3, 1, 1, NULL);
		V_0 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0021:
			{// begin finally (depth: 1)
				{
					FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_4 = V_0;
					if (!L_4)
					{
						goto IL_002a;
					}
				}
				{
					FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_5 = V_0;
					NullCheck(L_5);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_5);
				}

IL_002a:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// return ComputeCrc32AsUInt(fs);
			FileStream_t07C7222EE10B75F352B89B76E60820160FF10AD8* L_6 = V_0;
			uint32_t L_7;
			L_7 = HashUtility_ComputeCrc32AsUInt_m83E7FBA6918726C0D0E79E744EC30BF7C8117EC3(L_6, NULL);
			V_1 = L_7;
			goto IL_002b;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002b:
	{
		// }
		uint32_t L_8 = V_1;
		return L_8;
	}
}
// System.String YooAsset.HashUtility::ComputeCrc32(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeCrc32_mE3A0DCAEF9614BF7F6E9741C4958E0D149F09A41 (Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___0_stream, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (stream == null)
		Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_0 = ___0_stream;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(stream));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF7E6C53D86D8ADC0DB8EFC0A2CD9877CC8BC9914)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeCrc32_mE3A0DCAEF9614BF7F6E9741C4958E0D149F09A41_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (Crc32Algorithm hash = new Crc32Algorithm())
		Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_2 = (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A*)il2cpp_codegen_object_new(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Crc32Algorithm__ctor_mE9192E35CAA76165146C1B68749EAF41EED2E2F0(L_2, NULL);
		V_0 = L_2;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0023:
			{// begin finally (depth: 1)
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_3 = V_0;
					if (!L_3)
					{
						goto IL_002c;
					}
				}
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_4 = V_0;
					NullCheck(L_4);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_4);
				}

IL_002c:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// byte[] hashBytes = hash.ComputeHash(stream);
			Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_5 = V_0;
			Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_6 = ___0_stream;
			NullCheck(L_5);
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
			L_7 = HashAlgorithm_ComputeHash_m30AB167D918EF1DB488ECB6D83B573F1A7781E30(L_5, L_6, NULL);
			// return ToHexString(hashBytes);
			String_t* L_8;
			L_8 = HashUtility_ToHexString_mDD77760844C0973B1C351D6CC6B90F14FB90DE65(L_7, NULL);
			V_1 = L_8;
			goto IL_002d;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002d:
	{
		// }
		String_t* L_9 = V_1;
		return L_9;
	}
}
// System.UInt32 YooAsset.HashUtility::ComputeCrc32AsUInt(System.IO.Stream)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t HashUtility_ComputeCrc32AsUInt_m83E7FBA6918726C0D0E79E744EC30BF7C8117EC3 (Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ___0_stream, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* V_0 = NULL;
	uint32_t V_1 = 0;
	{
		// if (stream == null)
		Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_0 = ___0_stream;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(stream));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF7E6C53D86D8ADC0DB8EFC0A2CD9877CC8BC9914)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeCrc32AsUInt_m83E7FBA6918726C0D0E79E744EC30BF7C8117EC3_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (Crc32Algorithm hash = new Crc32Algorithm())
		Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_2 = (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A*)il2cpp_codegen_object_new(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Crc32Algorithm__ctor_mE9192E35CAA76165146C1B68749EAF41EED2E2F0(L_2, NULL);
		V_0 = L_2;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0025:
			{// begin finally (depth: 1)
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_3 = V_0;
					if (!L_3)
					{
						goto IL_002e;
					}
				}
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_4 = V_0;
					NullCheck(L_4);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_4);
				}

IL_002e:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// hash.ComputeHash(stream);
			Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_5 = V_0;
			Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* L_6 = ___0_stream;
			NullCheck(L_5);
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
			L_7 = HashAlgorithm_ComputeHash_m30AB167D918EF1DB488ECB6D83B573F1A7781E30(L_5, L_6, NULL);
			// return hash.Crc32Value;
			Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_8 = V_0;
			NullCheck(L_8);
			uint32_t L_9;
			L_9 = Crc32Algorithm_get_Crc32Value_mFAAB0622FA5C4A5D6A121E99005A440320A8A4EB_inline(L_8, NULL);
			V_1 = L_9;
			goto IL_002f;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002f:
	{
		// }
		uint32_t L_10 = V_1;
		return L_10;
	}
}
// System.String YooAsset.HashUtility::ComputeCrc32(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* HashUtility_ComputeCrc32_m963EDAC0A15FE240A1A085CD16173BF4DC83469E (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_buffer, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (buffer == null)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_buffer;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(buffer));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC263EA29ADF3548CFEBC57B532EED28451A56C10)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeCrc32_m963EDAC0A15FE240A1A085CD16173BF4DC83469E_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (Crc32Algorithm hash = new Crc32Algorithm())
		Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_2 = (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A*)il2cpp_codegen_object_new(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Crc32Algorithm__ctor_mE9192E35CAA76165146C1B68749EAF41EED2E2F0(L_2, NULL);
		V_0 = L_2;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0023:
			{// begin finally (depth: 1)
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_3 = V_0;
					if (!L_3)
					{
						goto IL_002c;
					}
				}
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_4 = V_0;
					NullCheck(L_4);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_4);
				}

IL_002c:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// byte[] hashBytes = hash.ComputeHash(buffer);
			Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_5 = V_0;
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = ___0_buffer;
			NullCheck(L_5);
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
			L_7 = HashAlgorithm_ComputeHash_mC9CD24714D75A8D61F12509BF952A26347FF22FB(L_5, L_6, NULL);
			// return ToHexString(hashBytes);
			String_t* L_8;
			L_8 = HashUtility_ToHexString_mDD77760844C0973B1C351D6CC6B90F14FB90DE65(L_7, NULL);
			V_1 = L_8;
			goto IL_002d;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002d:
	{
		// }
		String_t* L_9 = V_1;
		return L_9;
	}
}
// System.UInt32 YooAsset.HashUtility::ComputeCrc32AsUInt(System.Byte[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t HashUtility_ComputeCrc32AsUInt_m730D9B60208F3B015B37878D38FA0A316E261F16 (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_buffer, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* V_0 = NULL;
	uint32_t V_1 = 0;
	{
		// if (buffer == null)
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_buffer;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(buffer));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC263EA29ADF3548CFEBC57B532EED28451A56C10)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HashUtility_ComputeCrc32AsUInt_m730D9B60208F3B015B37878D38FA0A316E261F16_RuntimeMethod_var)));
	}

IL_000e:
	{
		// using (Crc32Algorithm hash = new Crc32Algorithm())
		Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_2 = (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A*)il2cpp_codegen_object_new(Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A_il2cpp_TypeInfo_var);
		NullCheck(L_2);
		Crc32Algorithm__ctor_mE9192E35CAA76165146C1B68749EAF41EED2E2F0(L_2, NULL);
		V_0 = L_2;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0025:
			{// begin finally (depth: 1)
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_3 = V_0;
					if (!L_3)
					{
						goto IL_002e;
					}
				}
				{
					Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_4 = V_0;
					NullCheck(L_4);
					InterfaceActionInvoker0::Invoke(0 /* System.Void System.IDisposable::Dispose() */, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_4);
				}

IL_002e:
				{
					return;
				}
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// hash.ComputeHash(buffer);
			Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_5 = V_0;
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = ___0_buffer;
			NullCheck(L_5);
			ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
			L_7 = HashAlgorithm_ComputeHash_mC9CD24714D75A8D61F12509BF952A26347FF22FB(L_5, L_6, NULL);
			// return hash.Crc32Value;
			Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* L_8 = V_0;
			NullCheck(L_8);
			uint32_t L_9;
			L_9 = Crc32Algorithm_get_Crc32Value_mFAAB0622FA5C4A5D6A121E99005A440320A8A4EB_inline(L_8, NULL);
			V_1 = L_9;
			goto IL_002f;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_002f:
	{
		// }
		uint32_t L_10 = V_1;
		return L_10;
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
// System.String YooAsset.PathUtility::NormalizePath(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* PathUtility_NormalizePath_m00E29DABA2FC8B2A6BF3BF9AFBC989ECF82097D8 (String_t* ___0_path, const RuntimeMethod* method) 
{
	{
		// if (path == null)
		String_t* L_0 = ___0_path;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralFE79FF373808574898C82AC1320C55C1182FB75A)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_NormalizePath_m00E29DABA2FC8B2A6BF3BF9AFBC989ECF82097D8_RuntimeMethod_var)));
	}

IL_000e:
	{
		// return path.Replace('\\', '/');
		String_t* L_2 = ___0_path;
		NullCheck(L_2);
		String_t* L_3;
		L_3 = String_Replace_m86403DC5F422D8D5E1CFAAF255B103CB807EDAAF(L_2, ((int32_t)92), ((int32_t)47), NULL);
		return L_3;
	}
}
// System.String YooAsset.PathUtility::RemoveExtension(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* PathUtility_RemoveExtension_mB37809517DE9576A5A133FC6EB1C03A17A27C001 (String_t* ___0_value, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		// if (string.IsNullOrEmpty(value))
		String_t* L_0 = ___0_value;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		// return value;
		String_t* L_2 = ___0_value;
		return L_2;
	}

IL_000a:
	{
		// int sepIndex = Math.Max(value.LastIndexOf('/'), value.LastIndexOf('\\'));
		String_t* L_3 = ___0_value;
		NullCheck(L_3);
		int32_t L_4;
		L_4 = String_LastIndexOf_m6BB3E7E1B48702D4C715FA423F8A822C053B290E(L_3, ((int32_t)47), NULL);
		String_t* L_5 = ___0_value;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = String_LastIndexOf_m6BB3E7E1B48702D4C715FA423F8A822C053B290E(L_5, ((int32_t)92), NULL);
		il2cpp_codegen_runtime_class_init_inline(Math_tEB65DE7CA8B083C412C969C92981C030865486CE_il2cpp_TypeInfo_var);
		int32_t L_7;
		L_7 = Math_Max_m530EBA549AFD98CFC2BD29FE86C6376E67DF11CF(L_4, L_6, NULL);
		V_0 = L_7;
		// int dotIndex = value.LastIndexOf('.');
		String_t* L_8 = ___0_value;
		NullCheck(L_8);
		int32_t L_9;
		L_9 = String_LastIndexOf_m6BB3E7E1B48702D4C715FA423F8A822C053B290E(L_8, ((int32_t)46), NULL);
		V_1 = L_9;
		// if (dotIndex == -1 || dotIndex < sepIndex)
		int32_t L_10 = V_1;
		if ((((int32_t)L_10) == ((int32_t)(-1))))
		{
			goto IL_0031;
		}
	}
	{
		int32_t L_11 = V_1;
		int32_t L_12 = V_0;
		if ((((int32_t)L_11) >= ((int32_t)L_12)))
		{
			goto IL_0033;
		}
	}

IL_0031:
	{
		// return value;
		String_t* L_13 = ___0_value;
		return L_13;
	}

IL_0033:
	{
		// return value.Remove(dotIndex);
		String_t* L_14 = ___0_value;
		int32_t L_15 = V_1;
		NullCheck(L_14);
		String_t* L_16;
		L_16 = String_Remove_m8266E0BF5D8565D4CDC850F21E9178AE254C3E85(L_14, L_15, NULL);
		return L_16;
	}
}
// System.Boolean YooAsset.PathUtility::ContainsInvalidFileNameChars(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PathUtility_ContainsInvalidFileNameChars_m8FEB6BDFFDFA352C2657BAF3420E2AEAB8F54C90 (String_t* ___0_fileName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (string.IsNullOrEmpty(fileName))
		String_t* L_0 = ___0_fileName;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_000a;
		}
	}
	{
		// return false;
		return (bool)0;
	}

IL_000a:
	{
		// return fileName.IndexOfAny(Path.GetInvalidFileNameChars()) >= 0;
		String_t* L_2 = ___0_fileName;
		il2cpp_codegen_runtime_class_init_inline(Path_t8A38A801D0219E8209C1B1D90D82D4D755D998BC_il2cpp_TypeInfo_var);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_3;
		L_3 = Path_GetInvalidFileNameChars_m398C2B0D1FF5A9CC06287509C1CFF5D7552D08CB(NULL);
		NullCheck(L_2);
		int32_t L_4;
		L_4 = String_IndexOfAny_mC7AA4AE42B38667BDB9B214AA6230F322306CFF6(L_2, L_3, NULL);
		return (bool)((((int32_t)((((int32_t)L_4) < ((int32_t)0))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// System.Boolean YooAsset.PathUtility::ContainsDoubleSlashes(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PathUtility_ContainsDoubleSlashes_mEC2B8F143DA540A4A50341A5EEE0848AA2C36292 (String_t* ___0_url, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral1A3368DAE484FE379E69F430C2A7AAC7B6DBF7C3);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral6A1D52382547009AB732F651FE2CA42F1BBA769A);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralF18840F490E42D3CE48CDCBF47229C1C240F8ABE);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	String_t* V_1 = NULL;
	String_t* G_B5_0 = NULL;
	{
		// if (url == null)
		String_t* L_0 = ___0_url;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(url));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral0458562336F91AC3F0C3FE71A886E75CE5C8F84A)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_ContainsDoubleSlashes_mEC2B8F143DA540A4A50341A5EEE0848AA2C36292_RuntimeMethod_var)));
	}

IL_000e:
	{
		// int protocolIndex = url.IndexOf("://");
		String_t* L_2 = ___0_url;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = String_IndexOf_m69E9BDAFD93767C85A7FF861B453415D3B4A200F(L_2, _stringLiteral6A1D52382547009AB732F651FE2CA42F1BBA769A, NULL);
		V_0 = L_3;
		// string partToCheck = protocolIndex == -1 ? url : url.Substring(protocolIndex + 3);
		int32_t L_4 = V_0;
		if ((((int32_t)L_4) == ((int32_t)(-1))))
		{
			goto IL_0029;
		}
	}
	{
		String_t* L_5 = ___0_url;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		String_t* L_7;
		L_7 = String_Substring_m6BA4A3FA3800FE92662D0847CC8E1EEF940DF472(L_5, ((int32_t)il2cpp_codegen_add(L_6, 3)), NULL);
		G_B5_0 = L_7;
		goto IL_002a;
	}

IL_0029:
	{
		String_t* L_8 = ___0_url;
		G_B5_0 = L_8;
	}

IL_002a:
	{
		V_1 = G_B5_0;
		// return partToCheck.Contains("//") || partToCheck.Contains(@"\\");
		String_t* L_9 = V_1;
		NullCheck(L_9);
		bool L_10;
		L_10 = String_Contains_m6D77B121FADA7CA5F397C0FABB65DA62DF03B6C3(L_9, _stringLiteral1A3368DAE484FE379E69F430C2A7AAC7B6DBF7C3, NULL);
		if (L_10)
		{
			goto IL_0044;
		}
	}
	{
		String_t* L_11 = V_1;
		NullCheck(L_11);
		bool L_12;
		L_12 = String_Contains_m6D77B121FADA7CA5F397C0FABB65DA62DF03B6C3(L_11, _stringLiteralF18840F490E42D3CE48CDCBF47229C1C240F8ABE, NULL);
		return L_12;
	}

IL_0044:
	{
		return (bool)1;
	}
}
// System.String YooAsset.PathUtility::Combine(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* PathUtility_Combine_m6A27D589F2324DFC34626385A25BFE05153466CF (String_t* ___0_path1, String_t* ___1_path2, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral7ACA34FD81900767B6FAD748BAAEF3F03C87EF79);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (path1 == null)
		String_t* L_0 = ___0_path1;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path1));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD999C15961E364746AD7ED275769D73DA5AD2EC9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m6A27D589F2324DFC34626385A25BFE05153466CF_RuntimeMethod_var)));
	}

IL_000e:
	{
		// if (path2 == null)
		String_t* L_2 = ___1_path2;
		if (L_2)
		{
			goto IL_001c;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path2));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_3 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD022821CCC942F161E496B5F0F4FCF3CB5191B46)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m6A27D589F2324DFC34626385A25BFE05153466CF_RuntimeMethod_var)));
	}

IL_001c:
	{
		// return StringUtility.Format("{0}/{1}", path1.TrimEnd('/'), path2.Trim('/'));
		String_t* L_4 = ___0_path1;
		NullCheck(L_4);
		String_t* L_5;
		L_5 = String_TrimEnd_mDB4D96F8312F563656D4115A9F280062E05D2EE8(L_4, ((int32_t)47), NULL);
		String_t* L_6 = ___1_path2;
		NullCheck(L_6);
		String_t* L_7;
		L_7 = String_Trim_mF5081365E55C31B636F8145F42AEF61868175A5A(L_6, ((int32_t)47), NULL);
		String_t* L_8;
		L_8 = StringUtility_Format_m56943693D959257C024A22C4DA4A9BA37E9878ED(_stringLiteral7ACA34FD81900767B6FAD748BAAEF3F03C87EF79, L_5, L_7, NULL);
		return L_8;
	}
}
// System.String YooAsset.PathUtility::Combine(System.String,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* PathUtility_Combine_m6920072B21881851CD528AEB1215A7B926A1B43A (String_t* ___0_path1, String_t* ___1_path2, String_t* ___2_path3, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA929F9B4FD405482CE681D9E9297AF08F5469025);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (path1 == null)
		String_t* L_0 = ___0_path1;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path1));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD999C15961E364746AD7ED275769D73DA5AD2EC9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m6920072B21881851CD528AEB1215A7B926A1B43A_RuntimeMethod_var)));
	}

IL_000e:
	{
		// if (path2 == null)
		String_t* L_2 = ___1_path2;
		if (L_2)
		{
			goto IL_001c;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path2));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_3 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD022821CCC942F161E496B5F0F4FCF3CB5191B46)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m6920072B21881851CD528AEB1215A7B926A1B43A_RuntimeMethod_var)));
	}

IL_001c:
	{
		// if (path3 == null)
		String_t* L_4 = ___2_path3;
		if (L_4)
		{
			goto IL_002a;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path3));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_5 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_5);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_5, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral03CF13FCF21F7356CB29CA6878C545117C724E80)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m6920072B21881851CD528AEB1215A7B926A1B43A_RuntimeMethod_var)));
	}

IL_002a:
	{
		// return StringUtility.Format("{0}/{1}/{2}", path1.TrimEnd('/'), path2.Trim('/'), path3.Trim('/'));
		String_t* L_6 = ___0_path1;
		NullCheck(L_6);
		String_t* L_7;
		L_7 = String_TrimEnd_mDB4D96F8312F563656D4115A9F280062E05D2EE8(L_6, ((int32_t)47), NULL);
		String_t* L_8 = ___1_path2;
		NullCheck(L_8);
		String_t* L_9;
		L_9 = String_Trim_mF5081365E55C31B636F8145F42AEF61868175A5A(L_8, ((int32_t)47), NULL);
		String_t* L_10 = ___2_path3;
		NullCheck(L_10);
		String_t* L_11;
		L_11 = String_Trim_mF5081365E55C31B636F8145F42AEF61868175A5A(L_10, ((int32_t)47), NULL);
		String_t* L_12;
		L_12 = StringUtility_Format_mFDB7AA995F59B6BB794195CB0A9C1612627F2B4B(_stringLiteralA929F9B4FD405482CE681D9E9297AF08F5469025, L_7, L_9, L_11, NULL);
		return L_12;
	}
}
// System.String YooAsset.PathUtility::Combine(System.String,System.String,System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* PathUtility_Combine_m4F74CC4C03DB1C83255A40383BFB8452A23D81B6 (String_t* ___0_path1, String_t* ___1_path2, String_t* ___2_path3, String_t* ___3_path4, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB3AAC153B63A33D4143DD3E6F0D663AB6986F1CA);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (path1 == null)
		String_t* L_0 = ___0_path1;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path1));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD999C15961E364746AD7ED275769D73DA5AD2EC9)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m4F74CC4C03DB1C83255A40383BFB8452A23D81B6_RuntimeMethod_var)));
	}

IL_000e:
	{
		// if (path2 == null)
		String_t* L_2 = ___1_path2;
		if (L_2)
		{
			goto IL_001c;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path2));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_3 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD022821CCC942F161E496B5F0F4FCF3CB5191B46)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m4F74CC4C03DB1C83255A40383BFB8452A23D81B6_RuntimeMethod_var)));
	}

IL_001c:
	{
		// if (path3 == null)
		String_t* L_4 = ___2_path3;
		if (L_4)
		{
			goto IL_002a;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path3));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_5 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_5);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_5, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral03CF13FCF21F7356CB29CA6878C545117C724E80)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m4F74CC4C03DB1C83255A40383BFB8452A23D81B6_RuntimeMethod_var)));
	}

IL_002a:
	{
		// if (path4 == null)
		String_t* L_6 = ___3_path4;
		if (L_6)
		{
			goto IL_0038;
		}
	}
	{
		// throw new ArgumentNullException(nameof(path4));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_7 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_7);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralAFAF46EC79E2185CFAE1A529346F31298F67A614)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&PathUtility_Combine_m4F74CC4C03DB1C83255A40383BFB8452A23D81B6_RuntimeMethod_var)));
	}

IL_0038:
	{
		// return StringUtility.Format("{0}/{1}/{2}/{3}", path1.TrimEnd('/'), path2.Trim('/'), path3.Trim('/'), path4.Trim('/'));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_8 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var, (uint32_t)4);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_9 = L_8;
		String_t* L_10 = ___0_path1;
		NullCheck(L_10);
		String_t* L_11;
		L_11 = String_TrimEnd_mDB4D96F8312F563656D4115A9F280062E05D2EE8(L_10, ((int32_t)47), NULL);
		NullCheck(L_9);
		ArrayElementTypeCheck (L_9, L_11);
		(L_9)->SetAt(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_11);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_12 = L_9;
		String_t* L_13 = ___1_path2;
		NullCheck(L_13);
		String_t* L_14;
		L_14 = String_Trim_mF5081365E55C31B636F8145F42AEF61868175A5A(L_13, ((int32_t)47), NULL);
		NullCheck(L_12);
		ArrayElementTypeCheck (L_12, L_14);
		(L_12)->SetAt(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_14);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_15 = L_12;
		String_t* L_16 = ___2_path3;
		NullCheck(L_16);
		String_t* L_17;
		L_17 = String_Trim_mF5081365E55C31B636F8145F42AEF61868175A5A(L_16, ((int32_t)47), NULL);
		NullCheck(L_15);
		ArrayElementTypeCheck (L_15, L_17);
		(L_15)->SetAt(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_17);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_18 = L_15;
		String_t* L_19 = ___3_path4;
		NullCheck(L_19);
		String_t* L_20;
		L_20 = String_Trim_mF5081365E55C31B636F8145F42AEF61868175A5A(L_19, ((int32_t)47), NULL);
		NullCheck(L_18);
		ArrayElementTypeCheck (L_18, L_20);
		(L_18)->SetAt(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_20);
		String_t* L_21;
		L_21 = StringUtility_Format_m01B57791BBB6FFDE33EBEF1730890E5EEB7F4C15(_stringLiteralB3AAC153B63A33D4143DD3E6F0D663AB6986F1CA, L_18, NULL);
		return L_21;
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
// System.Text.StringBuilder YooAsset.StringUtility::AcquireBuilder()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StringBuilder_t* StringUtility_AcquireBuilder_mADED8EEE14C01A0A52070AF27E9440F3F2ADF121 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringBuilder_t_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (t_inUse)
		bool L_0 = ((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_inUse_1;
		if (!L_0)
		{
			goto IL_0012;
		}
	}
	{
		// return new StringBuilder(256);
		StringBuilder_t* L_1 = (StringBuilder_t*)il2cpp_codegen_object_new(StringBuilder_t_il2cpp_TypeInfo_var);
		NullCheck(L_1);
		StringBuilder__ctor_m2619CA8D2C3476DF1A302D9D941498BB1C6164C5(L_1, ((int32_t)256), NULL);
		return L_1;
	}

IL_0012:
	{
		// if (t_cachedBuilder == null)
		StringBuilder_t* L_2 = ((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_cachedBuilder_0;
		if (L_2)
		{
			goto IL_0028;
		}
	}
	{
		// t_cachedBuilder = new StringBuilder(2048);
		StringBuilder_t* L_3 = (StringBuilder_t*)il2cpp_codegen_object_new(StringBuilder_t_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		StringBuilder__ctor_m2619CA8D2C3476DF1A302D9D941498BB1C6164C5(L_3, ((int32_t)2048), NULL);
		((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_cachedBuilder_0 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_cachedBuilder_0), (void*)L_3);
	}

IL_0028:
	{
		// t_cachedBuilder.Length = 0;
		StringBuilder_t* L_4 = ((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_cachedBuilder_0;
		NullCheck(L_4);
		StringBuilder_set_Length_mE2427BDAEF91C4E4A6C80F3BDF1F6E01DBCC2414(L_4, 0, NULL);
		// t_inUse = true;
		((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_inUse_1 = (bool)1;
		// return t_cachedBuilder;
		StringBuilder_t* L_5 = ((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_cachedBuilder_0;
		return L_5;
	}
}
// System.Void YooAsset.StringUtility::ReleaseBuilder(System.Text.StringBuilder)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StringUtility_ReleaseBuilder_mFEB9A9F048FE305B76079F3FE0830B86685278F1 (StringBuilder_t* ___0_sb, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (sb == t_cachedBuilder)
		StringBuilder_t* L_0 = ___0_sb;
		StringBuilder_t* L_1 = ((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_cachedBuilder_0;
		if ((!(((RuntimeObject*)(StringBuilder_t*)L_0) == ((RuntimeObject*)(StringBuilder_t*)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		// t_inUse = false;
		((StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_ThreadStaticFields*)il2cpp_codegen_get_thread_static_data(StringUtility_tA17F666E86C899041F159E0C2A19E43DDE1A6686_il2cpp_TypeInfo_var))->___t_inUse_1 = (bool)0;
	}

IL_000e:
	{
		// }
		return;
	}
}
// System.String YooAsset.StringUtility::Format(System.String,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StringUtility_Format_m57FE5C4829C2170C2BF8284B1EB2F92D2F7FF1B7 (String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) 
{
	StringBuilder_t* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (string.IsNullOrEmpty(format))
		String_t* L_0 = ___0_format;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// throw new ArgumentNullException(nameof(format));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral75C9716749EA210206E3467390B7A11F3F33DDFA)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StringUtility_Format_m57FE5C4829C2170C2BF8284B1EB2F92D2F7FF1B7_RuntimeMethod_var)));
	}

IL_0013:
	{
		// var sb = AcquireBuilder();
		StringBuilder_t* L_3;
		L_3 = StringUtility_AcquireBuilder_mADED8EEE14C01A0A52070AF27E9440F3F2ADF121(NULL);
		V_0 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_002b:
			{// begin finally (depth: 1)
				// ReleaseBuilder(sb);
				StringBuilder_t* L_4 = V_0;
				StringUtility_ReleaseBuilder_mFEB9A9F048FE305B76079F3FE0830B86685278F1(L_4, NULL);
				// }
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// sb.AppendFormat(format, arg0);
			StringBuilder_t* L_5 = V_0;
			String_t* L_6 = ___0_format;
			RuntimeObject* L_7 = ___1_arg0;
			NullCheck(L_5);
			StringBuilder_t* L_8;
			L_8 = StringBuilder_AppendFormat_mFA88863E4018C2912D1A783E0EA6DAE4F594124F(L_5, L_6, L_7, NULL);
			// return sb.ToString();
			StringBuilder_t* L_9 = V_0;
			NullCheck(L_9);
			String_t* L_10;
			L_10 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_9);
			V_1 = L_10;
			goto IL_0032;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0032:
	{
		// }
		String_t* L_11 = V_1;
		return L_11;
	}
}
// System.String YooAsset.StringUtility::Format(System.String,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StringUtility_Format_m56943693D959257C024A22C4DA4A9BA37E9878ED (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, const RuntimeMethod* method) 
{
	StringBuilder_t* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (string.IsNullOrEmpty(format))
		String_t* L_0 = ___0_format;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// throw new ArgumentNullException(nameof(format));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral75C9716749EA210206E3467390B7A11F3F33DDFA)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StringUtility_Format_m56943693D959257C024A22C4DA4A9BA37E9878ED_RuntimeMethod_var)));
	}

IL_0013:
	{
		// var sb = AcquireBuilder();
		StringBuilder_t* L_3;
		L_3 = StringUtility_AcquireBuilder_mADED8EEE14C01A0A52070AF27E9440F3F2ADF121(NULL);
		V_0 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_002c:
			{// begin finally (depth: 1)
				// ReleaseBuilder(sb);
				StringBuilder_t* L_4 = V_0;
				StringUtility_ReleaseBuilder_mFEB9A9F048FE305B76079F3FE0830B86685278F1(L_4, NULL);
				// }
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// sb.AppendFormat(format, arg0, arg1);
			StringBuilder_t* L_5 = V_0;
			String_t* L_6 = ___0_format;
			RuntimeObject* L_7 = ___1_arg0;
			RuntimeObject* L_8 = ___2_arg1;
			NullCheck(L_5);
			StringBuilder_t* L_9;
			L_9 = StringBuilder_AppendFormat_mAB076D92DC92723B2224D75987BE463AF1CE7132(L_5, L_6, L_7, L_8, NULL);
			// return sb.ToString();
			StringBuilder_t* L_10 = V_0;
			NullCheck(L_10);
			String_t* L_11;
			L_11 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_10);
			V_1 = L_11;
			goto IL_0033;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0033:
	{
		// }
		String_t* L_12 = V_1;
		return L_12;
	}
}
// System.String YooAsset.StringUtility::Format(System.String,System.Object,System.Object,System.Object)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StringUtility_Format_mFDB7AA995F59B6BB794195CB0A9C1612627F2B4B (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, RuntimeObject* ___3_arg2, const RuntimeMethod* method) 
{
	StringBuilder_t* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (string.IsNullOrEmpty(format))
		String_t* L_0 = ___0_format;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// throw new ArgumentNullException(nameof(format));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral75C9716749EA210206E3467390B7A11F3F33DDFA)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StringUtility_Format_mFDB7AA995F59B6BB794195CB0A9C1612627F2B4B_RuntimeMethod_var)));
	}

IL_0013:
	{
		// var sb = AcquireBuilder();
		StringBuilder_t* L_3;
		L_3 = StringUtility_AcquireBuilder_mADED8EEE14C01A0A52070AF27E9440F3F2ADF121(NULL);
		V_0 = L_3;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_002d:
			{// begin finally (depth: 1)
				// ReleaseBuilder(sb);
				StringBuilder_t* L_4 = V_0;
				StringUtility_ReleaseBuilder_mFEB9A9F048FE305B76079F3FE0830B86685278F1(L_4, NULL);
				// }
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// sb.AppendFormat(format, arg0, arg1, arg2);
			StringBuilder_t* L_5 = V_0;
			String_t* L_6 = ___0_format;
			RuntimeObject* L_7 = ___1_arg0;
			RuntimeObject* L_8 = ___2_arg1;
			RuntimeObject* L_9 = ___3_arg2;
			NullCheck(L_5);
			StringBuilder_t* L_10;
			L_10 = StringBuilder_AppendFormat_m40962B9C5B41720C6424721E526C0D99D95112A2(L_5, L_6, L_7, L_8, L_9, NULL);
			// return sb.ToString();
			StringBuilder_t* L_11 = V_0;
			NullCheck(L_11);
			String_t* L_12;
			L_12 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_11);
			V_1 = L_12;
			goto IL_0034;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0034:
	{
		// }
		String_t* L_13 = V_1;
		return L_13;
	}
}
// System.String YooAsset.StringUtility::Format(System.String,System.Object[])
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* StringUtility_Format_m01B57791BBB6FFDE33EBEF1730890E5EEB7F4C15 (String_t* ___0_format, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___1_args, const RuntimeMethod* method) 
{
	StringBuilder_t* V_0 = NULL;
	String_t* V_1 = NULL;
	{
		// if (string.IsNullOrEmpty(format))
		String_t* L_0 = ___0_format;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		// throw new ArgumentNullException(nameof(format));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral75C9716749EA210206E3467390B7A11F3F33DDFA)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StringUtility_Format_m01B57791BBB6FFDE33EBEF1730890E5EEB7F4C15_RuntimeMethod_var)));
	}

IL_0013:
	{
		// if (args == null)
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_3 = ___1_args;
		if (L_3)
		{
			goto IL_0021;
		}
	}
	{
		// throw new ArgumentNullException(nameof(args));
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_4 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		NullCheck(L_4);
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralEDC12722FE0763003109C7EDBACB6977C0E31132)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&StringUtility_Format_m01B57791BBB6FFDE33EBEF1730890E5EEB7F4C15_RuntimeMethod_var)));
	}

IL_0021:
	{
		// var sb = AcquireBuilder();
		StringBuilder_t* L_5;
		L_5 = StringUtility_AcquireBuilder_mADED8EEE14C01A0A52070AF27E9440F3F2ADF121(NULL);
		V_0 = L_5;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0039:
			{// begin finally (depth: 1)
				// ReleaseBuilder(sb);
				StringBuilder_t* L_6 = V_0;
				StringUtility_ReleaseBuilder_mFEB9A9F048FE305B76079F3FE0830B86685278F1(L_6, NULL);
				// }
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			// sb.AppendFormat(format, args);
			StringBuilder_t* L_7 = V_0;
			String_t* L_8 = ___0_format;
			ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_9 = ___1_args;
			NullCheck(L_7);
			StringBuilder_t* L_10;
			L_10 = StringBuilder_AppendFormat_m14CB447291E6149BCF32E5E37DA21514BAD9C151(L_7, L_8, L_9, NULL);
			// return sb.ToString();
			StringBuilder_t* L_11 = V_0;
			NullCheck(L_11);
			String_t* L_12;
			L_12 = VirtualFuncInvoker0< String_t* >::Invoke(3 /* System.String System.Object::ToString() */, L_11);
			V_1 = L_12;
			goto IL_0040;
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0040:
	{
		// }
		String_t* L_13 = V_1;
		return L_13;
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
// System.Boolean YooAsset.TextUtility::ValidateContent(System.String,System.String&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TextUtility_ValidateContent_m594D3B5B7254A1418854A28FE987D740073AEB4F (String_t* ___0_content, String_t** ___1_error, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral27DE7C20FD22460FDB2588A6C180E17243266C0D);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralA4A1E3D070A0F7131EE11BF696B5D67B0D5A8123);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralCCD1864C79311792DA5212AC7C7C93539F3D26A7);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralF8DC82C70469FE2D0AF8F2281D680FBA94C66A91);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (string.IsNullOrEmpty(content))
		String_t* L_0 = ___0_content;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_0011;
		}
	}
	{
		// error = "Text content is null or empty.";
		String_t** L_2 = ___1_error;
		*((RuntimeObject**)L_2) = (RuntimeObject*)_stringLiteralF8DC82C70469FE2D0AF8F2281D680FBA94C66A91;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_2, (void*)(RuntimeObject*)_stringLiteralF8DC82C70469FE2D0AF8F2281D680FBA94C66A91);
		// return false;
		return (bool)0;
	}

IL_0011:
	{
		// if (content[0] == '\uFEFF')
		String_t* L_3 = ___0_content;
		NullCheck(L_3);
		Il2CppChar L_4;
		L_4 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_3, 0, NULL);
		if ((!(((uint32_t)L_4) == ((uint32_t)((int32_t)65279)))))
		{
			goto IL_0028;
		}
	}
	{
		// error = "Text content contains a UTF-8 BOM.";
		String_t** L_5 = ___1_error;
		*((RuntimeObject**)L_5) = (RuntimeObject*)_stringLiteral27DE7C20FD22460FDB2588A6C180E17243266C0D;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_5, (void*)(RuntimeObject*)_stringLiteral27DE7C20FD22460FDB2588A6C180E17243266C0D);
		// return false;
		return (bool)0;
	}

IL_0028:
	{
		// if (content.IndexOf('\r') >= 0 || content.IndexOf('\n') >= 0)
		String_t* L_6 = ___0_content;
		NullCheck(L_6);
		int32_t L_7;
		L_7 = String_IndexOf_mE21E78F35EF4A7768E385A72814C88D22B689966(L_6, ((int32_t)13), NULL);
		if ((((int32_t)L_7) >= ((int32_t)0)))
		{
			goto IL_003e;
		}
	}
	{
		String_t* L_8 = ___0_content;
		NullCheck(L_8);
		int32_t L_9;
		L_9 = String_IndexOf_mE21E78F35EF4A7768E385A72814C88D22B689966(L_8, ((int32_t)10), NULL);
		if ((((int32_t)L_9) < ((int32_t)0)))
		{
			goto IL_0047;
		}
	}

IL_003e:
	{
		// error = "Text content contains line break characters.";
		String_t** L_10 = ___1_error;
		*((RuntimeObject**)L_10) = (RuntimeObject*)_stringLiteralA4A1E3D070A0F7131EE11BF696B5D67B0D5A8123;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_10, (void*)(RuntimeObject*)_stringLiteralA4A1E3D070A0F7131EE11BF696B5D67B0D5A8123);
		// return false;
		return (bool)0;
	}

IL_0047:
	{
		// if (char.IsWhiteSpace(content[0]) || char.IsWhiteSpace(content[content.Length - 1]))
		String_t* L_11 = ___0_content;
		NullCheck(L_11);
		Il2CppChar L_12;
		L_12 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_11, 0, NULL);
		il2cpp_codegen_runtime_class_init_inline(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var);
		bool L_13;
		L_13 = Char_IsWhiteSpace_m02AEC6EA19513CAFC6882CFCA54C45794D2B5924(L_12, NULL);
		if (L_13)
		{
			goto IL_006a;
		}
	}
	{
		String_t* L_14 = ___0_content;
		String_t* L_15 = ___0_content;
		NullCheck(L_15);
		int32_t L_16;
		L_16 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_15, NULL);
		NullCheck(L_14);
		Il2CppChar L_17;
		L_17 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_14, ((int32_t)il2cpp_codegen_subtract(L_16, 1)), NULL);
		il2cpp_codegen_runtime_class_init_inline(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var);
		bool L_18;
		L_18 = Char_IsWhiteSpace_m02AEC6EA19513CAFC6882CFCA54C45794D2B5924(L_17, NULL);
		if (!L_18)
		{
			goto IL_0073;
		}
	}

IL_006a:
	{
		// error = "Text content contains leading or trailing whitespace.";
		String_t** L_19 = ___1_error;
		*((RuntimeObject**)L_19) = (RuntimeObject*)_stringLiteralCCD1864C79311792DA5212AC7C7C93539F3D26A7;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_19, (void*)(RuntimeObject*)_stringLiteralCCD1864C79311792DA5212AC7C7C93539F3D26A7);
		// return false;
		return (bool)0;
	}

IL_0073:
	{
		// error = null;
		String_t** L_20 = ___1_error;
		*((RuntimeObject**)L_20) = (RuntimeObject*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_20, (void*)(RuntimeObject*)NULL);
		// return true;
		return (bool)1;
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
// System.Double YooAsset.TimeUtility::get_RealtimeSinceStartup()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR double TimeUtility_get_RealtimeSinceStartup_m03DF261A0B65EB8043C0D577C1A671F9758D74E2 (const RuntimeMethod* method) 
{
	{
		// return UnityEngine.Time.realtimeSinceStartupAsDouble;
		double L_0;
		L_0 = Time_get_realtimeSinceStartupAsDouble_m0CACE59E6CF8330D285551AE87951FF6749975B0(NULL);
		return L_0;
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
// System.Void YooAsset.YooException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooException__ctor_m80A25E5F4E946F15FC6DABB243BF386AF29BD666 (YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public YooException() : base() { }
		il2cpp_codegen_runtime_class_init_inline(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m203319D1EA1274689B380A947B4ADC8445662B8F(__this, NULL);
		// public YooException() : base() { }
		return;
	}
}
// System.Void YooAsset.YooException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooException__ctor_mF8BF00822478F5435CE21B2CC05DCAABAFEDF38D (YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A* __this, String_t* ___0_message, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public YooException(string message) : base(message) { }
		String_t* L_0 = ___0_message;
		il2cpp_codegen_runtime_class_init_inline(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9B2BD92CD68916245A75109105D9071C9D430E7F(__this, L_0, NULL);
		// public YooException(string message) : base(message) { }
		return;
	}
}
// System.Void YooAsset.YooException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooException__ctor_mDC67A64FAE6AEC54776A74AF6269145E9F1AC786 (YooException_t28C56536B4462DABE8F9AF85133BC9CC774C580A* __this, String_t* ___0_message, Exception_t* ___1_inner, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public YooException(string message, Exception inner) : base(message, inner) { }
		String_t* L_0 = ___0_message;
		Exception_t* L_1 = ___1_inner;
		il2cpp_codegen_runtime_class_init_inline(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m9BC141AAB08F47C34B7ED40C1A6C0C1ADDEC5CB3(__this, L_0, L_1, NULL);
		// public YooException(string message, Exception inner) : base(message, inner) { }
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
// System.Void YooAsset.YooInternalException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooInternalException__ctor_m325846700F105630EF15826A6D0ACDF8CBD071D5 (YooInternalException_tC20B3CBDB82872DC4B19437B36709CF9A6B50A9C* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral62F4369D814C01EC394D14DC33AA3B693A32716D);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public YooInternalException() : base("Internal error occurred. This indicates a bug in the code.") { }
		YooException__ctor_mF8BF00822478F5435CE21B2CC05DCAABAFEDF38D(__this, _stringLiteral62F4369D814C01EC394D14DC33AA3B693A32716D, NULL);
		// public YooInternalException() : base("Internal error occurred. This indicates a bug in the code.") { }
		return;
	}
}
// System.Void YooAsset.YooInternalException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooInternalException__ctor_m9474D83C0B0FB38FD54561B151D23B8DD4896105 (YooInternalException_tC20B3CBDB82872DC4B19437B36709CF9A6B50A9C* __this, String_t* ___0_message, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB5223A52976236D7826FCE5928B96C6A4B8789D9);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public YooInternalException(string message) : base($"Internal error occurred: {message}") { }
		String_t* L_0 = ___0_message;
		String_t* L_1;
		L_1 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(_stringLiteralB5223A52976236D7826FCE5928B96C6A4B8789D9, L_0, NULL);
		YooException__ctor_mF8BF00822478F5435CE21B2CC05DCAABAFEDF38D(__this, L_1, NULL);
		// public YooInternalException(string message) : base($"Internal error occurred: {message}") { }
		return;
	}
}
// System.Void YooAsset.YooInternalException::.ctor(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooInternalException__ctor_m2E26454E36FDF34F096E0AC8A3D36B90E313F992 (YooInternalException_tC20B3CBDB82872DC4B19437B36709CF9A6B50A9C* __this, Exception_t* ___0_inner, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral62F4369D814C01EC394D14DC33AA3B693A32716D);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public YooInternalException(Exception inner) : base("Internal error occurred. This indicates a bug in the code.", inner) { }
		Exception_t* L_0 = ___0_inner;
		YooException__ctor_mDC67A64FAE6AEC54776A74AF6269145E9F1AC786(__this, _stringLiteral62F4369D814C01EC394D14DC33AA3B693A32716D, L_0, NULL);
		// public YooInternalException(Exception inner) : base("Internal error occurred. This indicates a bug in the code.", inner) { }
		return;
	}
}
// System.Void YooAsset.YooInternalException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooInternalException__ctor_m98067E1A80051AFC0500BF6A46CF7E85943C4AA9 (YooInternalException_tC20B3CBDB82872DC4B19437B36709CF9A6B50A9C* __this, String_t* ___0_message, Exception_t* ___1_inner, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB5223A52976236D7826FCE5928B96C6A4B8789D9);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public YooInternalException(string message, Exception inner) : base($"Internal error occurred: {message}", inner) { }
		String_t* L_0 = ___0_message;
		String_t* L_1;
		L_1 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(_stringLiteralB5223A52976236D7826FCE5928B96C6A4B8789D9, L_0, NULL);
		Exception_t* L_2 = ___1_inner;
		YooException__ctor_mDC67A64FAE6AEC54776A74AF6269145E9F1AC786(__this, L_1, L_2, NULL);
		// public YooInternalException(string message, Exception inner) : base($"Internal error occurred: {message}", inner) { }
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
// System.String YooAsset.YooPackageInvalidException::get_PackageName()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* YooPackageInvalidException_get_PackageName_mA96361268D4D5C2DD3442BF2753FE2D31D3D8111 (YooPackageInvalidException_t40185CD2033BB24A88FF591CAA25083C88651068* __this, const RuntimeMethod* method) 
{
	{
		// public string PackageName { get; }
		String_t* L_0 = __this->___U3CPackageNameU3Ek__BackingField_18;
		return L_0;
	}
}
// System.Void YooAsset.YooPackageInvalidException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooPackageInvalidException__ctor_mC08584EA41BC9911B3CFDBAA8BA9112472964A7B (YooPackageInvalidException_t40185CD2033BB24A88FF591CAA25083C88651068* __this, String_t* ___0_packageName, const RuntimeMethod* method) 
{
	{
		// public YooPackageInvalidException(string packageName) : base()
		YooException__ctor_m80A25E5F4E946F15FC6DABB243BF386AF29BD666(__this, NULL);
		// PackageName = packageName;
		String_t* L_0 = ___0_packageName;
		__this->___U3CPackageNameU3Ek__BackingField_18 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CPackageNameU3Ek__BackingField_18), (void*)L_0);
		// }
		return;
	}
}
// System.Void YooAsset.YooPackageInvalidException::.ctor(System.String,System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooPackageInvalidException__ctor_m8B072E15F013FA2135034AB5A37B18EC2C11252F (YooPackageInvalidException_t40185CD2033BB24A88FF591CAA25083C88651068* __this, String_t* ___0_packageName, String_t* ___1_message, const RuntimeMethod* method) 
{
	{
		// public YooPackageInvalidException(string packageName, string message) : base(message)
		String_t* L_0 = ___1_message;
		YooException__ctor_mF8BF00822478F5435CE21B2CC05DCAABAFEDF38D(__this, L_0, NULL);
		// PackageName = packageName;
		String_t* L_1 = ___0_packageName;
		__this->___U3CPackageNameU3Ek__BackingField_18 = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CPackageNameU3Ek__BackingField_18), (void*)L_1);
		// }
		return;
	}
}
// System.Void YooAsset.YooPackageInvalidException::.ctor(System.String,System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooPackageInvalidException__ctor_mDAEA24E365367D2680E167A0A7D56DDE2C4E3A06 (YooPackageInvalidException_t40185CD2033BB24A88FF591CAA25083C88651068* __this, String_t* ___0_packageName, String_t* ___1_message, Exception_t* ___2_inner, const RuntimeMethod* method) 
{
	{
		// public YooPackageInvalidException(string packageName, string message, Exception inner) : base(message, inner)
		String_t* L_0 = ___1_message;
		Exception_t* L_1 = ___2_inner;
		YooException__ctor_mDC67A64FAE6AEC54776A74AF6269145E9F1AC786(__this, L_0, L_1, NULL);
		// PackageName = packageName;
		String_t* L_2 = ___0_packageName;
		__this->___U3CPackageNameU3Ek__BackingField_18 = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CPackageNameU3Ek__BackingField_18), (void*)L_2);
		// }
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
// System.Void YooAsset.YooManifestInvalidException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooManifestInvalidException__ctor_m5C7AF085DFD1970914F706CC94D9C126D91F368D (YooManifestInvalidException_t7CFFF6FE4095CB2A769E048462616DEAD8505D4A* __this, const RuntimeMethod* method) 
{
	{
		// public YooManifestInvalidException() : base() { }
		YooException__ctor_m80A25E5F4E946F15FC6DABB243BF386AF29BD666(__this, NULL);
		// public YooManifestInvalidException() : base() { }
		return;
	}
}
// System.Void YooAsset.YooManifestInvalidException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooManifestInvalidException__ctor_m044FCC82DF7E63EAF1694EA72E11EC1F32DDBB6C (YooManifestInvalidException_t7CFFF6FE4095CB2A769E048462616DEAD8505D4A* __this, String_t* ___0_message, const RuntimeMethod* method) 
{
	{
		// public YooManifestInvalidException(string message) : base(message) { }
		String_t* L_0 = ___0_message;
		YooException__ctor_mF8BF00822478F5435CE21B2CC05DCAABAFEDF38D(__this, L_0, NULL);
		// public YooManifestInvalidException(string message) : base(message) { }
		return;
	}
}
// System.Void YooAsset.YooManifestInvalidException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooManifestInvalidException__ctor_mFD33C43DE608FD016252365554EBCC4287C1D6CF (YooManifestInvalidException_t7CFFF6FE4095CB2A769E048462616DEAD8505D4A* __this, String_t* ___0_message, Exception_t* ___1_inner, const RuntimeMethod* method) 
{
	{
		// public YooManifestInvalidException(string message, Exception inner) : base(message, inner) { }
		String_t* L_0 = ___0_message;
		Exception_t* L_1 = ___1_inner;
		YooException__ctor_mDC67A64FAE6AEC54776A74AF6269145E9F1AC786(__this, L_0, L_1, NULL);
		// public YooManifestInvalidException(string message, Exception inner) : base(message, inner) { }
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
// System.Void YooAsset.YooHandleInvalidException::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooHandleInvalidException__ctor_mD1ABBD768A81961124689860041334F402F0AD86 (YooHandleInvalidException_t0A9EDA08A6E575B3CF53E78BB64AC71C388F0F8A* __this, const RuntimeMethod* method) 
{
	{
		// public YooHandleInvalidException() : base() { }
		YooException__ctor_m80A25E5F4E946F15FC6DABB243BF386AF29BD666(__this, NULL);
		// public YooHandleInvalidException() : base() { }
		return;
	}
}
// System.Void YooAsset.YooHandleInvalidException::.ctor(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooHandleInvalidException__ctor_m782C98BACDC72849CE9D8197D24B363CC155217C (YooHandleInvalidException_t0A9EDA08A6E575B3CF53E78BB64AC71C388F0F8A* __this, String_t* ___0_message, const RuntimeMethod* method) 
{
	{
		// public YooHandleInvalidException(string message) : base(message) { }
		String_t* L_0 = ___0_message;
		YooException__ctor_mF8BF00822478F5435CE21B2CC05DCAABAFEDF38D(__this, L_0, NULL);
		// public YooHandleInvalidException(string message) : base(message) { }
		return;
	}
}
// System.Void YooAsset.YooHandleInvalidException::.ctor(System.String,System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooHandleInvalidException__ctor_m60F5F343DF4F02C0AA3A9D7F3708DDADE86EC4C6 (YooHandleInvalidException_t0A9EDA08A6E575B3CF53E78BB64AC71C388F0F8A* __this, String_t* ___0_message, Exception_t* ___1_inner, const RuntimeMethod* method) 
{
	{
		// public YooHandleInvalidException(string message, Exception inner) : base(message, inner) { }
		String_t* L_0 = ___0_message;
		Exception_t* L_1 = ___1_inner;
		YooException__ctor_mDC67A64FAE6AEC54776A74AF6269145E9F1AC786(__this, L_0, L_1, NULL);
		// public YooHandleInvalidException(string message, Exception inner) : base(message, inner) { }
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
// YooAsset.ILogger YooAsset.YooLogger::get_Current()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public static ILogger Current { get; set; }
		RuntimeObject* L_0 = ((YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_StaticFields*)il2cpp_codegen_static_fields_for(YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var))->___U3CCurrentU3Ek__BackingField_0;
		return L_0;
	}
}
// System.Void YooAsset.YooLogger::set_Current(YooAsset.ILogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooLogger_set_Current_m631D70C67434B7AB4A1D64918F3283098B059546 (RuntimeObject* ___0_value, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public static ILogger Current { get; set; }
		RuntimeObject* L_0 = ___0_value;
		((YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_StaticFields*)il2cpp_codegen_static_fields_for(YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var))->___U3CCurrentU3Ek__BackingField_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_StaticFields*)il2cpp_codegen_static_fields_for(YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var))->___U3CCurrentU3Ek__BackingField_0), (void*)L_0);
		return;
	}
}
// System.Void YooAsset.YooLogger::Log(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooLogger_Log_m2EF9063562FDBDDD1DA4C1351AD82EC55E4B814E (String_t* ___0_message, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (Current != null)
		RuntimeObject* L_0;
		L_0 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		if (!L_0)
		{
			goto IL_0013;
		}
	}
	{
		// Current.Log(message);
		RuntimeObject* L_1;
		L_1 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		String_t* L_2 = ___0_message;
		NullCheck(L_1);
		InterfaceActionInvoker1< String_t* >::Invoke(0 /* System.Void YooAsset.ILogger::Log(System.String) */, ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var, L_1, L_2);
		return;
	}

IL_0013:
	{
		// UnityEngine.Debug.Log(message);
		String_t* L_3 = ___0_message;
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_Log_m87A9A3C761FF5C43ED8A53B16190A53D08F818BB(L_3, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.YooLogger::LogWarning(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooLogger_LogWarning_m0F3B06F2CF9C072B6A6944D46F0FDB1D45A589D1 (String_t* ___0_message, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (Current != null)
		RuntimeObject* L_0;
		L_0 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		if (!L_0)
		{
			goto IL_0013;
		}
	}
	{
		// Current.LogWarning(message);
		RuntimeObject* L_1;
		L_1 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		String_t* L_2 = ___0_message;
		NullCheck(L_1);
		InterfaceActionInvoker1< String_t* >::Invoke(1 /* System.Void YooAsset.ILogger::LogWarning(System.String) */, ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var, L_1, L_2);
		return;
	}

IL_0013:
	{
		// UnityEngine.Debug.LogWarning(message);
		String_t* L_3 = ___0_message;
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9(L_3, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.YooLogger::LogError(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooLogger_LogError_mEA1E236FE980467EE14C255B38B29AF74B12210E (String_t* ___0_message, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (Current != null)
		RuntimeObject* L_0;
		L_0 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		if (!L_0)
		{
			goto IL_0013;
		}
	}
	{
		// Current.LogError(message);
		RuntimeObject* L_1;
		L_1 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		String_t* L_2 = ___0_message;
		NullCheck(L_1);
		InterfaceActionInvoker1< String_t* >::Invoke(2 /* System.Void YooAsset.ILogger::LogError(System.String) */, ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var, L_1, L_2);
		return;
	}

IL_0013:
	{
		// UnityEngine.Debug.LogError(message);
		String_t* L_3 = ___0_message;
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_LogError_mB00B2B4468EF3CAF041B038D840820FB84C924B2(L_3, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.YooLogger::LogException(System.Exception)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooLogger_LogException_m5CE2D5137C89960AD55A745CC6F4514FDC999548 (Exception_t* ___0_exception, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (Current != null)
		RuntimeObject* L_0;
		L_0 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		if (!L_0)
		{
			goto IL_0013;
		}
	}
	{
		// Current.LogException(exception);
		RuntimeObject* L_1;
		L_1 = YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline(NULL);
		Exception_t* L_2 = ___0_exception;
		NullCheck(L_1);
		InterfaceActionInvoker1< Exception_t* >::Invoke(3 /* System.Void YooAsset.ILogger::LogException(System.Exception) */, ILogger_tDF24C2D094417567E0429274CBA0896EF501517C_il2cpp_TypeInfo_var, L_1, L_2);
		return;
	}

IL_0013:
	{
		// UnityEngine.Debug.LogException(exception);
		Exception_t* L_3 = ___0_exception;
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_LogException_mAB3F4DC7297ED8FBB49DAA718B70E59A6B0171B0(L_3, NULL);
		// }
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
// System.Boolean YooAsset.YooAssets::get_IsInitialized()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool YooAssets_get_IsInitialized_mBC1660DE88A17DC955D220CCB4E96B3A292AE97A (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// get { return s_isInitialized; }
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		bool L_0 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_isInitialized_0;
		return L_0;
	}
}
// System.Void YooAsset.YooAssets::Initialize()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_Initialize_m97959F34CFD532DDA55EC11353AB8214C8ED63EC (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// Initialize(null);
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_Initialize_mB0A84BF8A5A714A29327289CC2D8FB194DAF56F3((RuntimeObject*)NULL, NULL);
		// }
		return;
	}
}
// System.Void YooAsset.YooAssets::Initialize(YooAsset.ILogger)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_Initialize_mB0A84BF8A5A714A29327289CC2D8FB194DAF56F3 (RuntimeObject* ___0_logger, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_AddComponent_TisYooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_m63701C29C2F16B985050086A751E117399009AB7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&GameObject_t76FEDD663AB33C991A9C9A23129337651094216F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral2EE202C5315CE67BC1F4ABEBB5BFF740404AE2F8);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (s_isInitialized)
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		bool L_0 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_isInitialized_0;
		if (!L_0)
		{
			goto IL_0012;
		}
	}
	{
		// throw new System.InvalidOperationException("YooAssets is already initialized.");
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral1DBDC50C7E4553DA32FA86EF60A7312BBCC4A6AA)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_Initialize_mB0A84BF8A5A714A29327289CC2D8FB194DAF56F3_RuntimeMethod_var)));
	}

IL_0012:
	{
		// YooLogger.Current = logger;
		RuntimeObject* L_2 = ___0_logger;
		YooLogger_set_Current_m631D70C67434B7AB4A1D64918F3283098B059546_inline(L_2, NULL);
		// s_driver = new UnityEngine.GameObject($"[{nameof(YooAssets)}]");
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_3 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*)il2cpp_codegen_object_new(GameObject_t76FEDD663AB33C991A9C9A23129337651094216F_il2cpp_TypeInfo_var);
		NullCheck(L_3);
		GameObject__ctor_m37D512B05D292F954792225E6C6EEE95293A9B88(L_3, _stringLiteral2EE202C5315CE67BC1F4ABEBB5BFF740404AE2F8, NULL);
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1 = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1), (void*)L_3);
		// s_driver.AddComponent<YooAssetsDriver>();
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_4 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1;
		NullCheck(L_4);
		YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5* L_5;
		L_5 = GameObject_AddComponent_TisYooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_m63701C29C2F16B985050086A751E117399009AB7(L_4, GameObject_AddComponent_TisYooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_m63701C29C2F16B985050086A751E117399009AB7_RuntimeMethod_var);
		// UnityEngine.Object.DontDestroyOnLoad(s_driver);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_6 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_DontDestroyOnLoad_m4B70C3AEF886C176543D1295507B6455C9DCAEA7(L_6, NULL);
		// AsyncOperationSystem.Initialize();
		il2cpp_codegen_runtime_class_init_inline(AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		AsyncOperationSystem_Initialize_m6810500371C2E9E1DDE3EA3E59D492D13CCDB555(NULL);
		// s_isInitialized = true;
		((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_isInitialized_0 = (bool)1;
		// }
		return;
	}
}
// System.Void YooAsset.YooAssets::Destroy()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_Destroy_m8892056A6688AD8D81ACA107F8E422F81BF2D3CC (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Clear_m3DF3901DB3A30E642430DAC0F82C6FA16899E0AD_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		// if (s_isInitialized)
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		bool L_0 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_isInitialized_0;
		if (!L_0)
		{
			goto IL_0073;
		}
	}
	{
		// s_isInitialized = false;
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_isInitialized_0 = (bool)0;
		// if (s_driver != null)
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_1 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		bool L_2;
		L_2 = Object_op_Inequality_mD0BE578448EAA61948F25C32F8DD55AB1F778602(L_1, (Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)NULL, NULL);
		if (!L_2)
		{
			goto IL_002a;
		}
	}
	{
		// GameObject.Destroy(s_driver);
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		GameObject_t76FEDD663AB33C991A9C9A23129337651094216F* L_3 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1;
		il2cpp_codegen_runtime_class_init_inline(Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_il2cpp_TypeInfo_var);
		Object_Destroy_mE97D0A766419A81296E8D4E5C23D01D3FE91ACBB(L_3, NULL);
		// s_driver = null;
		((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1 = (GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_driver_1), (void*)(GameObject_t76FEDD663AB33C991A9C9A23129337651094216F*)NULL);
	}

IL_002a:
	{
		// AsyncOperationSystem.Shutdown();
		il2cpp_codegen_runtime_class_init_inline(AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		AsyncOperationSystem_Shutdown_m5CC2B0DD79A9791F599278B5BD57114A38D37EC2(NULL);
		// foreach (var kv in s_packages)
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_4 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2;
		NullCheck(L_4);
		Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3 L_5;
		L_5 = Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7(L_4, Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7_RuntimeMethod_var);
		V_0 = L_5;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_005b:
			{// begin finally (depth: 1)
				Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B((&V_0), Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B_RuntimeMethod_var);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				goto IL_0050_1;
			}

IL_003c_1:
			{
				// foreach (var kv in s_packages)
				KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 L_6;
				L_6 = Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_inline((&V_0), Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_RuntimeMethod_var);
				V_1 = L_6;
				// kv.Value.InternalDestroy();
				ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_7;
				L_7 = KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_inline((&V_1), KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_RuntimeMethod_var);
				NullCheck(L_7);
				ResourcePackage_InternalDestroy_m362E9100A12AB4DC3B808D0C27992A3FBCC2A5A9(L_7, NULL);
			}

IL_0050_1:
			{
				// foreach (var kv in s_packages)
				bool L_8;
				L_8 = Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7((&V_0), Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7_RuntimeMethod_var);
				if (L_8)
				{
					goto IL_003c_1;
				}
			}
			{
				goto IL_0069;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0069:
	{
		// s_packages.Clear();
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_9 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2;
		NullCheck(L_9);
		Dictionary_2_Clear_m3DF3901DB3A30E642430DAC0F82C6FA16899E0AD(L_9, Dictionary_2_Clear_m3DF3901DB3A30E642430DAC0F82C6FA16899E0AD_RuntimeMethod_var);
	}

IL_0073:
	{
		// }
		return;
	}
}
// System.Void YooAsset.YooAssets::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_Update_mBEAE2E75143E5E279AA247D6E72F45D3288AC289 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (s_isInitialized)
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		bool L_0 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_isInitialized_0;
		if (!L_0)
		{
			goto IL_000c;
		}
	}
	{
		// AsyncOperationSystem.Update();
		il2cpp_codegen_runtime_class_init_inline(AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		AsyncOperationSystem_Update_m1DDD299AEA7BC4FA9E9961071D190947B99481B1(NULL);
	}

IL_000c:
	{
		// }
		return;
	}
}
// YooAsset.ResourcePackage YooAsset.YooAssets::CreatePackage(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* YooAssets_CreatePackage_m15B5FE1965291E05B81890B9B15636A7C2D1B873 (String_t* ___0_packageName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// return CreatePackage(packageName, 0);
		String_t* L_0 = ___0_packageName;
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_1;
		L_1 = YooAssets_CreatePackage_m0049EFAB26780247F20A5FAC78F6A500E19DC028(L_0, 0, NULL);
		return L_1;
	}
}
// YooAsset.ResourcePackage YooAsset.YooAssets::CreatePackage(System.String,System.UInt32)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* YooAssets_CreatePackage_m0049EFAB26780247F20A5FAC78F6A500E19DC028 (String_t* ___0_packageName, uint32_t ___1_packagePriority, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Add_m69D96655686FB05FE37338F69546FEF5476643F9_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* V_0 = NULL;
	{
		// CheckInitialized(packageName);
		String_t* L_0 = ___0_packageName;
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9(L_0, NULL);
		// if (ContainsPackage(packageName))
		String_t* L_1 = ___0_packageName;
		bool L_2;
		L_2 = YooAssets_ContainsPackage_m008ED23C9FF66C1F12DAD437513F30A362876941(L_1, NULL);
		if (!L_2)
		{
			goto IL_0024;
		}
	}
	{
		// throw new System.InvalidOperationException($"Resource package '{packageName}' already exists.");
		String_t* L_3 = ___0_packageName;
		String_t* L_4;
		L_4 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral0D8AC451C6FA66B39C1BA21CC466738AF68062B5)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral0B62C91AFC9714513A9642F569278330AFD5D917)), NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_5 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_5);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_5, L_4, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_CreatePackage_m0049EFAB26780247F20A5FAC78F6A500E19DC028_RuntimeMethod_var)));
	}

IL_0024:
	{
		// ResourcePackage package = new ResourcePackage(packageName);
		String_t* L_6 = ___0_packageName;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_7 = (ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022*)il2cpp_codegen_object_new(ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_il2cpp_TypeInfo_var);
		NullCheck(L_7);
		ResourcePackage__ctor_m862FA89D0D7DEB3D0D78E9183EE2FFECA7DA97B3(L_7, L_6, NULL);
		V_0 = L_7;
		// s_packages.Add(packageName, package);
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_8 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2;
		String_t* L_9 = ___0_packageName;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_10 = V_0;
		NullCheck(L_8);
		Dictionary_2_Add_m69D96655686FB05FE37338F69546FEF5476643F9(L_8, L_9, L_10, Dictionary_2_Add_m69D96655686FB05FE37338F69546FEF5476643F9_RuntimeMethod_var);
		// AsyncOperationSystem.CreatePackageScheduler(packageName, packagePriority);
		String_t* L_11 = ___0_packageName;
		uint32_t L_12 = ___1_packagePriority;
		il2cpp_codegen_runtime_class_init_inline(AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		AsyncOperationScheduler_t217E88511C095D4989779E5D2FFF8485049258F3* L_13;
		L_13 = AsyncOperationSystem_CreatePackageScheduler_m8393977BA41716B64B1B1C980C11E3DEEA50FC6D(L_11, L_12, NULL);
		// return package;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_14 = V_0;
		return L_14;
	}
}
// YooAsset.ResourcePackage YooAsset.YooAssets::GetPackage(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* YooAssets_GetPackage_m68AE6D22A074754AB7926D47C10DC2DC1CA9C098 (String_t* ___0_packageName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* G_B2_0 = NULL;
	ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* G_B1_0 = NULL;
	{
		// CheckInitialized(packageName);
		String_t* L_0 = ___0_packageName;
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9(L_0, NULL);
		// var package = GetPackageInternal(packageName);
		String_t* L_1 = ___0_packageName;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_2;
		L_2 = YooAssets_GetPackageInternal_m62D6A3415A9596EA1EB9679EAFB53012AA646067(L_1, NULL);
		// if (package == null)
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_3 = L_2;
		G_B1_0 = L_3;
		if (L_3)
		{
			G_B2_0 = L_3;
			goto IL_0025;
		}
	}
	{
		// throw new System.InvalidOperationException($"Could not find resource package: '{packageName}'.");
		String_t* L_4 = ___0_packageName;
		String_t* L_5;
		L_5 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD1A8FE4AB3AE07AC130A06D897844AADC6310343)), L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC7A7939E82BEFEF8DDB755713442AA62963F09F8)), NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_6 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_6);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_6, L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_6, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_GetPackage_m68AE6D22A074754AB7926D47C10DC2DC1CA9C098_RuntimeMethod_var)));
	}

IL_0025:
	{
		// return package;
		return G_B2_0;
	}
}
// System.Boolean YooAsset.YooAssets::TryGetPackage(System.String,YooAsset.ResourcePackage&)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool YooAssets_TryGetPackage_m3B8D9703E1854E5BFCDE807BD19177B0C861366F (String_t* ___0_packageName, ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022** ___1_package, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// CheckInitialized(packageName);
		String_t* L_0 = ___0_packageName;
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9(L_0, NULL);
		// package = GetPackageInternal(packageName);
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022** L_1 = ___1_package;
		String_t* L_2 = ___0_packageName;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_3;
		L_3 = YooAssets_GetPackageInternal_m62D6A3415A9596EA1EB9679EAFB53012AA646067(L_2, NULL);
		*((RuntimeObject**)L_1) = (RuntimeObject*)L_3;
		Il2CppCodeGenWriteBarrier((void**)(RuntimeObject**)L_1, (void*)(RuntimeObject*)L_3);
		// return package != null;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022** L_4 = ___1_package;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_5 = *((ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022**)L_4);
		return (bool)((!(((RuntimeObject*)(ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022*)L_5) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
	}
}
// System.Collections.Generic.IReadOnlyList`1<YooAsset.ResourcePackage> YooAsset.YooAssets::GetPackages()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* YooAssets_GetPackages_m9C607464441B31863F449896B21789B6B9F85C8B (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_get_Values_m5CAA2FE0FFF5CEF761B008A26083BFCB09CF6F45_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerable_ToList_TisResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_m287EC95696FE659B24CE87E91A86558EF2AC25A8_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_AsReadOnly_mC01B4B51A82AC741EEC9A021BBD9B98613E2CEF5_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// CheckInitialized();
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_CheckInitialized_m3935FD3DA866468938B8EBA04EA8F4EFE746C70B(NULL);
		// return s_packages.Values.ToList().AsReadOnly();
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_0 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2;
		NullCheck(L_0);
		ValueCollection_tDE147E77AFFDCDD6880C300BA0C3255A66F68F05* L_1;
		L_1 = Dictionary_2_get_Values_m5CAA2FE0FFF5CEF761B008A26083BFCB09CF6F45(L_0, Dictionary_2_get_Values_m5CAA2FE0FFF5CEF761B008A26083BFCB09CF6F45_RuntimeMethod_var);
		List_1_t34A5F992A0C261FD9E072E04F6EB044CC633B43A* L_2;
		L_2 = Enumerable_ToList_TisResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_m287EC95696FE659B24CE87E91A86558EF2AC25A8(L_1, Enumerable_ToList_TisResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022_m287EC95696FE659B24CE87E91A86558EF2AC25A8_RuntimeMethod_var);
		NullCheck(L_2);
		ReadOnlyCollection_1_t061F523D9A44C7BC554F01F03FC6190D25BB4190* L_3;
		L_3 = List_1_AsReadOnly_mC01B4B51A82AC741EEC9A021BBD9B98613E2CEF5(L_2, List_1_AsReadOnly_mC01B4B51A82AC741EEC9A021BBD9B98613E2CEF5_RuntimeMethod_var);
		return L_3;
	}
}
// System.Void YooAsset.YooAssets::RemovePackage(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_RemovePackage_m558093D246A6C342F622962D1BFCF4293A098D3D (String_t* ___0_packageName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_Remove_m22434868E65E5F99BF0721FC03C3A0CDA56227E2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* G_B2_0 = NULL;
	ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* G_B1_0 = NULL;
	{
		// CheckInitialized(packageName);
		String_t* L_0 = ___0_packageName;
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9(L_0, NULL);
		// ResourcePackage package = GetPackageInternal(packageName);
		String_t* L_1 = ___0_packageName;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_2;
		L_2 = YooAssets_GetPackageInternal_m62D6A3415A9596EA1EB9679EAFB53012AA646067(L_1, NULL);
		// if (package == null)
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_3 = L_2;
		G_B1_0 = L_3;
		if (L_3)
		{
			G_B2_0 = L_3;
			goto IL_0025;
		}
	}
	{
		// throw new System.InvalidOperationException($"Could not find resource package: '{packageName}'.");
		String_t* L_4 = ___0_packageName;
		String_t* L_5;
		L_5 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralD1A8FE4AB3AE07AC130A06D897844AADC6310343)), L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC7A7939E82BEFEF8DDB755713442AA62963F09F8)), NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_6 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_6);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_6, L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_6, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_RemovePackage_m558093D246A6C342F622962D1BFCF4293A098D3D_RuntimeMethod_var)));
	}

IL_0025:
	{
		// if (package.InitializeStatus != EOperationStatus.None)
		NullCheck(G_B2_0);
		int32_t L_7;
		L_7 = ResourcePackage_get_InitializeStatus_m53840ECDEEBF718C9936EEAB2A37ADCD1220E19A(G_B2_0, NULL);
		if (!L_7)
		{
			goto IL_0042;
		}
	}
	{
		// throw new System.InvalidOperationException($"Resource package '{packageName}' has not been destroyed. Call {nameof(ResourcePackage.DestroyPackageAsync)} before removing it.");
		String_t* L_8 = ___0_packageName;
		String_t* L_9;
		L_9 = String_Concat_m8855A6DE10F84DA7F4EC113CADDB59873A25573B(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral0D8AC451C6FA66B39C1BA21CC466738AF68062B5)), L_8, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral476AFBD5267EC58342DBEB3F7BB9AA7AF0AEF88D)), NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_10 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_10);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_10, L_9, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_10, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_RemovePackage_m558093D246A6C342F622962D1BFCF4293A098D3D_RuntimeMethod_var)));
	}

IL_0042:
	{
		// AsyncOperationSystem.DestroyPackageScheduler(packageName);
		String_t* L_11 = ___0_packageName;
		il2cpp_codegen_runtime_class_init_inline(AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		AsyncOperationSystem_DestroyPackageScheduler_m1699E72ECB122D58A4E5710F762C15CFD81F58F2(L_11, NULL);
		// s_packages.Remove(packageName);
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_12 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2;
		String_t* L_13 = ___0_packageName;
		NullCheck(L_12);
		bool L_14;
		L_14 = Dictionary_2_Remove_m22434868E65E5F99BF0721FC03C3A0CDA56227E2(L_12, L_13, Dictionary_2_Remove_m22434868E65E5F99BF0721FC03C3A0CDA56227E2_RuntimeMethod_var);
		// }
		return;
	}
}
// System.Boolean YooAsset.YooAssets::ContainsPackage(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool YooAssets_ContainsPackage_m008ED23C9FF66C1F12DAD437513F30A362876941 (String_t* ___0_packageName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// CheckInitialized(packageName);
		String_t* L_0 = ___0_packageName;
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9(L_0, NULL);
		// var package = GetPackageInternal(packageName);
		String_t* L_1 = ___0_packageName;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_2;
		L_2 = YooAssets_GetPackageInternal_m62D6A3415A9596EA1EB9679EAFB53012AA646067(L_1, NULL);
		// return package != null;
		return (bool)((!(((RuntimeObject*)(ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022*)L_2) <= ((RuntimeObject*)(RuntimeObject*)NULL)))? 1 : 0);
	}
}
// System.Void YooAsset.YooAssets::SetAsyncOperationMaxTimeSlice(System.Int64)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_SetAsyncOperationMaxTimeSlice_m61AD93B14C04A5DC777A03C66F104477E5CC8F56 (int64_t ___0_milliseconds, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (milliseconds < 0)
		int64_t L_0 = ___0_milliseconds;
		if ((((int64_t)L_0) >= ((int64_t)((int64_t)0))))
		{
			goto IL_001b;
		}
	}
	{
		// throw new System.ArgumentOutOfRangeException(nameof(milliseconds), milliseconds, "Max time slice cannot be negative.");
		int64_t L_1 = ___0_milliseconds;
		int64_t L_2 = L_1;
		RuntimeObject* L_3 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var)), &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		NullCheck(L_4);
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral969BFB581E9F7D108B711FC5DC0307CC1957B614)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral6977115796DBF40CCCEDA7754040818682CBF992)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_SetAsyncOperationMaxTimeSlice_m61AD93B14C04A5DC777A03C66F104477E5CC8F56_RuntimeMethod_var)));
	}

IL_001b:
	{
		// AsyncOperationSystem.MaxTimeSlice = milliseconds;
		int64_t L_5 = ___0_milliseconds;
		il2cpp_codegen_runtime_class_init_inline(AsyncOperationSystem_tA0FA0F463B7AF803FC29F5872CC5912104F2C035_il2cpp_TypeInfo_var);
		AsyncOperationSystem_set_MaxTimeSlice_mA7D34E4BC4AD742149D29BACAE0997E1AF26BF91(L_5, NULL);
		// }
		return;
	}
}
// YooAsset.ResourcePackage YooAsset.YooAssets::GetPackageInternal(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* YooAssets_GetPackageInternal_m62D6A3415A9596EA1EB9679EAFB53012AA646067 (String_t* ___0_packageName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_TryGetValue_m4D5689CD94F80622B29424BF319F986F717E3836_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* V_0 = NULL;
	{
		// s_packages.TryGetValue(packageName, out var package);
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_0 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2;
		String_t* L_1 = ___0_packageName;
		NullCheck(L_0);
		bool L_2;
		L_2 = Dictionary_2_TryGetValue_m4D5689CD94F80622B29424BF319F986F717E3836(L_0, L_1, (&V_0), Dictionary_2_TryGetValue_m4D5689CD94F80622B29424BF319F986F717E3836_RuntimeMethod_var);
		// return package;
		ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_3 = V_0;
		return L_3;
	}
}
// System.Void YooAsset.YooAssets::CheckInitialized()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_CheckInitialized_m3935FD3DA866468938B8EBA04EA8F4EFE746C70B (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (s_isInitialized == false)
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		bool L_0 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_isInitialized_0;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		// throw new System.InvalidOperationException($"YooAssets is not initialized. Please call {nameof(YooAssets.Initialize)} first.");
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_1 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_1);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral3035FFA25B3E08CC11832D1EBD829F77D77A037F)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_CheckInitialized_m3935FD3DA866468938B8EBA04EA8F4EFE746C70B_RuntimeMethod_var)));
	}

IL_0012:
	{
		// }
		return;
	}
}
// System.Void YooAsset.YooAssets::CheckInitialized(System.String)
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9 (String_t* ___0_packageName, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// CheckInitialized();
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_CheckInitialized_m3935FD3DA866468938B8EBA04EA8F4EFE746C70B(NULL);
		// if (string.IsNullOrEmpty(packageName))
		String_t* L_0 = ___0_packageName;
		bool L_1;
		L_1 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_0, NULL);
		if (!L_1)
		{
			goto IL_001d;
		}
	}
	{
		// throw new System.ArgumentException("Package name cannot be null or empty.", nameof(packageName));
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_2 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		NullCheck(L_2);
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral6CC1DBAD2F85C505B52D6AB55136216391EA743A)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral3B77922C3A2E8F89E4C7359003D66665B608BA30)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&YooAssets_CheckInitialized_m725DEFD41492212BD4296B462F1E2B826FF9A1D9_RuntimeMethod_var)));
	}

IL_001d:
	{
		// }
		return;
	}
}
// YooAsset.DiagnosticReport YooAsset.YooAssets::GetDiagnosticReport()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256* YooAssets_GetDiagnosticReport_m178E13C92E5713BE3E383AC5F871421E26E76F1F (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&List_1_Add_mFE750985B9D9962D25630D9AB82DDDA21CEB800A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256* V_0 = NULL;
	Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3 V_1;
	memset((&V_1), 0, sizeof(V_1));
	KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 V_2;
	memset((&V_2), 0, sizeof(V_2));
	DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166* V_3 = NULL;
	{
		// DiagnosticReport report = DiagnosticReport.Create();
		DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256* L_0;
		L_0 = DiagnosticReport_Create_m5DE76FB991033B0772F7A6442DD3BDE2498FD8A1(NULL);
		V_0 = L_0;
		// foreach (var kv in s_packages)
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_1 = ((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2;
		NullCheck(L_1);
		Enumerator_t753C3C9D5B494C3063EA7E3C8241800A86AA3CF3 L_2;
		L_2 = Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7(L_1, Dictionary_2_GetEnumerator_m47533BEE5A22F1D0A43F022E1809D17F565B3FF7_RuntimeMethod_var);
		V_1 = L_2;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_003f:
			{// begin finally (depth: 1)
				Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B((&V_1), Enumerator_Dispose_m5F2E9EE3FD9DCF8A3088DC4D2C2A7D49B0A7765B_RuntimeMethod_var);
				return;
			}// end finally (depth: 1)
		});
		try
		{// begin try (depth: 1)
			{
				goto IL_0034_1;
			}

IL_0013_1:
			{
				// foreach (var kv in s_packages)
				KeyValuePair_2_t7142FCE83A4C2D97B3377DC2C3EDA04B68F03639 L_3;
				L_3 = Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_inline((&V_1), Enumerator_get_Current_m38BBBEF1034E9D05ECC45E510E2FB4B3A96F7E2E_RuntimeMethod_var);
				V_2 = L_3;
				// var packageData = kv.Value.GetDiagnosticData();
				ResourcePackage_t6B28B6B3A6DEAB641E6CBB06F383D7B947198022* L_4;
				L_4 = KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_inline((&V_2), KeyValuePair_2_get_Value_m4A81614A728D32B12D1DD10972D8FC5E20F4C4FA_RuntimeMethod_var);
				NullCheck(L_4);
				DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166* L_5;
				L_5 = ResourcePackage_GetDiagnosticData_mEA663C168CD24D2802268F43685F8026C8A414D6(L_4, NULL);
				V_3 = L_5;
				// report.PackageDataList.Add(packageData);
				DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256* L_6 = V_0;
				NullCheck(L_6);
				List_1_t9688733B07B1CCAF05A6BD3BD94265259D1F47DF* L_7 = L_6->___PackageDataList_2;
				DiagnosticPackageData_tFEB008E9A8071B20701918A567188D3D6BA82166* L_8 = V_3;
				NullCheck(L_7);
				List_1_Add_mFE750985B9D9962D25630D9AB82DDDA21CEB800A_inline(L_7, L_8, List_1_Add_mFE750985B9D9962D25630D9AB82DDDA21CEB800A_RuntimeMethod_var);
			}

IL_0034_1:
			{
				// foreach (var kv in s_packages)
				bool L_9;
				L_9 = Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7((&V_1), Enumerator_MoveNext_m8FD618EE33ECF87AF9FE1714A5A72FF3381D69C7_RuntimeMethod_var);
				if (L_9)
				{
					goto IL_0013_1;
				}
			}
			{
				goto IL_004d;
			}
		}// end try (depth: 1)
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_004d:
	{
		// return report;
		DiagnosticReport_t37249F167248AB2393E3459461273AB8B6369256* L_10 = V_0;
		return L_10;
	}
}
// System.Void YooAsset.YooAssets::.cctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssets__cctor_m1B500E6E007DCC1FBBEDB59384C6041AD144C580 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2__ctor_m075E9160B64D735FFD315C8CC99FFBA0F0DB6D37_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// private static readonly Dictionary<string, ResourcePackage> s_packages = new Dictionary<string, ResourcePackage>(10);
		Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485* L_0 = (Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485*)il2cpp_codegen_object_new(Dictionary_2_tF57EC78AC6AF9267D58F2FD610EBACFB6A3BA485_il2cpp_TypeInfo_var);
		NullCheck(L_0);
		Dictionary_2__ctor_m075E9160B64D735FFD315C8CC99FFBA0F0DB6D37(L_0, ((int32_t)10), Dictionary_2__ctor_m075E9160B64D735FFD315C8CC99FFBA0F0DB6D37_RuntimeMethod_var);
		((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_StaticFields*)il2cpp_codegen_static_fields_for(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var))->___s_packages_2), (void*)L_0);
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
// System.Void YooAsset.YooAssetsDriver::Update()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssetsDriver_Update_m990474D140444AB6B0599A0E562A0941C518005F (YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// YooAssets.Update();
		il2cpp_codegen_runtime_class_init_inline(YooAssets_tD00B5B9911F87CF8AC643076BF1ECB1F10DEBA56_il2cpp_TypeInfo_var);
		YooAssets_Update_mBEAE2E75143E5E279AA247D6E72F45D3288AC289(NULL);
		// }
		return;
	}
}
// System.Void YooAsset.YooAssetsDriver::DebugCheckDuplicateDriver()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssetsDriver_DebugCheckDuplicateDriver_mD08D8F69F86927A2C4F01EF2D35C644C06151CEB (YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralD280B7F45B56BE066D46288D80C05EC24F9BEA11);
		s_Il2CppMethodInitialized = true;
	}
	{
		// if (s_latestUpdateFrame > 0)
		int32_t L_0 = ((YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_StaticFields*)il2cpp_codegen_static_fields_for(YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_il2cpp_TypeInfo_var))->___s_latestUpdateFrame_4;
		if ((((int32_t)L_0) <= ((int32_t)0)))
		{
			goto IL_001e;
		}
	}
	{
		// if (s_latestUpdateFrame == Time.frameCount)
		int32_t L_1 = ((YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_StaticFields*)il2cpp_codegen_static_fields_for(YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_il2cpp_TypeInfo_var))->___s_latestUpdateFrame_4;
		int32_t L_2;
		L_2 = Time_get_frameCount_m4A42E558A71301A216BDC49EC402D62F19C79667(NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)L_2))))
		{
			goto IL_001e;
		}
	}
	{
		// YooLogger.LogWarning($"Duplicate {nameof(YooAssetsDriver)} detected in the scene. Ensure there is always exactly one driver.");
		YooLogger_LogWarning_m0F3B06F2CF9C072B6A6944D46F0FDB1D45A589D1(_stringLiteralD280B7F45B56BE066D46288D80C05EC24F9BEA11, NULL);
	}

IL_001e:
	{
		// s_latestUpdateFrame = Time.frameCount;
		int32_t L_3;
		L_3 = Time_get_frameCount_m4A42E558A71301A216BDC49EC402D62F19C79667(NULL);
		((YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_StaticFields*)il2cpp_codegen_static_fields_for(YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5_il2cpp_TypeInfo_var))->___s_latestUpdateFrame_4 = L_3;
		// }
		return;
	}
}
// System.Void YooAsset.YooAssetsDriver::.ctor()
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void YooAssetsDriver__ctor_m354D5C4B4F226C2FB6B5B7E9E19B764A1769438C (YooAssetsDriver_tB0C2B38D94EC1806129CAEA70F4385E5D34F81D5* __this, const RuntimeMethod* method) 
{
	{
		MonoBehaviour__ctor_m592DB0105CA0BC97AA1C5F4AD27B12D68A3B7C1E(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_inline (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int32_t ___0_length, const RuntimeMethod* method) 
{
	{
		// if (_position + length > Capacity)
		int32_t L_0 = __this->____position_1;
		int32_t L_1 = ___0_length;
		int32_t L_2;
		L_2 = BufferWriter_get_Capacity_m8F1A609E2A4BA0986FF6340A195BEB28C95DFFE6(__this, NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_0, L_1))) <= ((int32_t)L_2)))
		{
			goto IL_001b;
		}
	}
	{
		// throw new InvalidOperationException("Insufficient buffer capacity.");
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_3 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		NullCheck(L_3);
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral94842FEF2DDF7840380B0CE6443F5BEDAC99C492)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&BufferWriter_EnsureCapacity_m949F83094AF9A1D15EBC845BCBAA2EA318E46B1E_RuntimeMethod_var)));
	}

IL_001b:
	{
		// }
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline (String_t* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____stringLength_4;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void BufferWriter_WriteInt32_m4B8768FD81BC85122AA263198BE542F811EE1F9D_inline (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		// WriteUInt32((uint)value);
		int32_t L_0 = ___0_value;
		BufferWriter_WriteUInt32_m499E1207DB0CFF3E4F2EEAE6C821437250141365(__this, L_0, NULL);
		// }
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void BufferWriter_WriteInt64_m68239C91573978F31F2268CD8BE30847D6D4E455_inline (BufferWriter_tB11C275753FDCC1BA6675F7676FA91387456F886* __this, int64_t ___0_value, const RuntimeMethod* method) 
{
	{
		// WriteUInt64((ulong)value);
		int64_t L_0 = ___0_value;
		BufferWriter_WriteUInt64_m572D638FA02DE18EBDD7057C4CBF1F2E03F0F788(__this, L_0, NULL);
		// }
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Crc32Algorithm_set_Crc32Value_mA8F7D880FF2FC60C1295E67DD9F0180A73EC2186_inline (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, uint32_t ___0_value, const RuntimeMethod* method) 
{
	{
		// public uint Crc32Value { private set; get; }
		uint32_t L_0 = ___0_value;
		__this->___U3CCrc32ValueU3Ek__BackingField_5 = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t Crc32Algorithm_get_Crc32Value_mFAAB0622FA5C4A5D6A121E99005A440320A8A4EB_inline (Crc32Algorithm_t58EC434407692C3B45E5ACEE9639AB1A0C9C726A* __this, const RuntimeMethod* method) 
{
	{
		// public uint Crc32Value { private set; get; }
		uint32_t L_0 = __this->___U3CCrc32ValueU3Ek__BackingField_5;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* YooLogger_get_Current_mAD523EA5DBBF41320AD1880786B27D7FED2766F1_inline (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public static ILogger Current { get; set; }
		RuntimeObject* L_0 = ((YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_StaticFields*)il2cpp_codegen_static_fields_for(YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var))->___U3CCurrentU3Ek__BackingField_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void YooLogger_set_Current_m631D70C67434B7AB4A1D64918F3283098B059546_inline (RuntimeObject* ___0_value, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		// public static ILogger Current { get; set; }
		RuntimeObject* L_0 = ___0_value;
		((YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_StaticFields*)il2cpp_codegen_static_fields_for(YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var))->___U3CCurrentU3Ek__BackingField_0 = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_StaticFields*)il2cpp_codegen_static_fields_for(YooLogger_t94D44592A92415CB9ED28A4DAA5F52890FAD3CAF_il2cpp_TypeInfo_var))->___U3CCurrentU3Ek__BackingField_0), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_gshared_inline (const RuntimeMethod* method) 
{
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->rgctx_data, 0));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ((EmptyArray_1_t7187E746F328254739F076CFBCAABB28D4B4554C_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value_0;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 Enumerator_get_Current_mE3475384B761E1C7971D3639BD09117FE8363422_gshared_inline (Enumerator_tEA93FE2B778D098F590CA168BEFC4CD85D73A6B9* __this, const RuntimeMethod* method) 
{
	{
		KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230 L_0 = __this->____current_3;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* KeyValuePair_2_get_Value_mC6BD8075F9C9DDEF7B4D731E5C38EC19103988E7_gshared_inline (KeyValuePair_2_tFC32D2507216293851350D29B64D79F950B55230* __this, const RuntimeMethod* method) 
{
	{
		RuntimeObject* L_0 = __this->___value_1;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void List_1_Add_mEBCF994CC3814631017F46A387B1A192ED6C85C7_gshared_inline (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D* __this, RuntimeObject* ___0_item, const RuntimeMethod* method) 
{
	ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0 = __this->____version_3;
		__this->____version_3 = ((int32_t)il2cpp_codegen_add(L_0, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_1 = __this->____items_1;
		V_0 = L_1;
		int32_t L_2 = __this->____size_2;
		V_1 = L_2;
		int32_t L_3 = V_1;
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_4 = V_0;
		NullCheck(L_4);
		if ((!(((uint32_t)L_3) < ((uint32_t)((int32_t)(((RuntimeArray*)L_4)->max_length))))))
		{
			goto IL_0034;
		}
	}
	{
		int32_t L_5 = V_1;
		__this->____size_2 = ((int32_t)il2cpp_codegen_add(L_5, 1));
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_6 = V_0;
		int32_t L_7 = V_1;
		RuntimeObject* L_8 = ___0_item;
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(L_7), (RuntimeObject*)L_8);
		return;
	}

IL_0034:
	{
		RuntimeObject* L_9 = ___0_item;
		((  void (*) (List_1_tA239CB83DE5615F348BB0507E45F490F4F7C9A8D*, RuntimeObject*, const RuntimeMethod*))il2cpp_codegen_get_method_pointer(il2cpp_rgctx_method(method->klass->rgctx_data, 11)))(__this, L_9, il2cpp_rgctx_method(method->klass->rgctx_data, 11));
		return;
	}
}
