#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14485a1f0_1 s_1400016d0_33
#define s_14485a500_3 s_140196350_32
#define s_14485b1f0_1 s_140196350_32
#define s_14485b380_1 s_140196350_32
#define s_14485b970_33 s_140221bf0_33
#define s_14485bc10_16 s_140221bf0_33
#define s_14485bc10_32 s_140221bf0_33
#define s_14485b1f0_2 s_1404fb5e0_3
#define s_144859a00_32 s_1406f0c70_32
#define s_14485b520_1 s_140837590_37
#define s_14485c230_0 s_140932030_0
#define s_14485bc80_0 s_140c02760_0
#define s_14485bc80_32 s_140c02890_32
#define s_144859a00_0 s_140f18af0_0
#define s_14485cca0_0 s_1417bb0c0_0
#define s_144859a70_0 s_1448597f0_0
#define s_144859aa0_0 s_1448597f0_0
#define s_1448597f0_32 s_140001550_32
#define s_1448597f0_33 s_140090890_32
#define s_1448597f0_34 s_140003a10_33
#define s_1448597f0_35 s_140003fc0_33
#define s_144859c10_32 s_14001a900_38
#define s_14485a500_0 s_144859ce0_0
#define s_144859ce0_32 s_140082520_32
#define s_144859ce0_33 s_140a7b480_35
#define s_14485a1f0_32 s_1401279b0_32
#define s_14485a1f0_33 s_1401279b0_32
#define s_14485abb0_0 s_14046d820_33
#define s_14485ae20_32 s_140102430_32
#define s_14485ae20_33 s_14000b5b0_32
#define s_14485b440_0 s_14485b380_0
#define s_14485b470_0 s_14485b380_0
#define s_14485b4f0_0 s_140049ac0_43
#define s_14485b4f0_1 s_140049ac0_43
#define s_14485b520_0 s_141fb2080_34
#define s_14485b520_3 s_1400f3720_50
#define s_14485b520_32 s_1401279b0_32
#define s_14485b520_33 s_1401279b0_32
#define s_14485b520_34 s_1401279b0_32
#define s_14485b7d0_1 s_14003ef50_32
#define s_14485b970_0 s_141fb2080_34
#define s_14485b970_32 s_140652a90_0
#define s_14485bba0_0 s_140082520_32
#define s_14485bba0_1 s_140082520_32
#define s_14485c7a0_32 s_140085df0_32
#define s_14485c7a0_34 s_1400c69e0_33
#define s_14485cab0_0 s_14485c8a0_32
#define s_14485cad0_0 s_14485c8a0_32
#define s_14485caf0_0 s_14485c8a0_32
#define s_14485cb00_0 s_14485c8a0_32
#define s_14485c8a0_33 s_1400c69e0_33
#define s_14485ca30_32 s_1400fb700_33
#define s_14485cbf0_0 s_14039dc10_71
#define s_14485cc00_0 s_14000cce0_41
#define s_14485d210_32 s_140649620_32
#define s_14485d520_32 s_14003d350_38
#define s_14485d520_33 s_1401279b0_32
#define s_14485d520_34 s_1401279b0_32
#define s_14485d6f0_32 s_1401279b0_32
#define s_140221f20_1 s_1401decb0_36
#define s_1417aa730_0 s_14003ef50_32
#define s_144f86de0_0 s_140004c80_0
#define s_144f86e10_0 s_140004c80_0
#define s_145110cd0_2 s_1400016d0_33

#define FD_SLOTS_class_146682e00 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_146682e00_vtbl { FD_SLOTS_class_146682e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146682e00_vtbl) == 16, "");
#define FD_FIELDS_class_146682e00
struct class_146682e00 { union { struct class_146682e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146682e00 
#ifdef __cplusplus
struct class_146682e00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146682e00) == 8, "");
struct s_1448597f0_0 {
    uint8_t _pad_0x0[28188];
    uint32_t f0x6e1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448597f0_0) == 28192, "");
struct s_144859a30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144859a30_0) == 44, "");
struct s_144859a30_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144859a30_1) == 40, "");
struct s_144859ce0_0 {
    uint8_t _pad_0x0[15920];
    uint64_t f0x3e30_64;
    uint8_t _pad_0x3e38[28];
    uint32_t f0x3e54_32;
    uint32_t f0x3e58_32;
    uint32_t f0x3e5c_32;
    uint8_t _pad_0x3e60[560];
    uint64_t f0x4090_64;
    uint8_t _pad_0x4098[28];
    uint32_t f0x40b4_32;
    uint32_t f0x40b8_32;
    uint32_t f0x40bc_32;
    uint8_t _pad_0x40c0[560];
    uint64_t f0x42f0_64;
    uint8_t _pad_0x42f8[28];
    uint32_t f0x4314_32;
    uint32_t f0x4318_32;
    uint32_t f0x431c_32;
    uint8_t _pad_0x4320[560];
    uint64_t f0x4550_64;
    uint8_t _pad_0x4558[28];
    uint32_t f0x4574_32;
    uint32_t f0x4578_32;
    uint32_t f0x457c_32;
    uint8_t _pad_0x4580[560];
    uint64_t f0x47b0_64;
    uint8_t _pad_0x47b8[28];
    uint32_t f0x47d4_32;
    uint32_t f0x47d8_32;
    uint32_t f0x47dc_32;
    uint8_t _pad_0x47e0[560];
    uint64_t f0x4a10_64;
    uint8_t _pad_0x4a18[28];
    uint32_t f0x4a34_32;
    uint32_t f0x4a38_32;
    uint32_t f0x4a3c_32;
    uint8_t _pad_0x4a40[560];
    uint64_t f0x4c70_64;
    uint8_t _pad_0x4c78[28];
    uint32_t f0x4c94_32;
    uint32_t f0x4c98_32;
    uint32_t f0x4c9c_32;
    uint8_t _pad_0x4ca0[560];
    uint64_t f0x4ed0_64;
    uint8_t _pad_0x4ed8[28];
    uint32_t f0x4ef4_32;
    uint32_t f0x4ef8_32;
    uint32_t f0x4efc_32;
    uint8_t _pad_0x4f00[560];
    uint64_t f0x5130_64;
    uint8_t _pad_0x5138[28];
    uint32_t f0x5154_32;
    uint32_t f0x5158_32;
    uint32_t f0x515c_32;
    uint8_t _pad_0x5160[560];
    uint64_t f0x5390_64;
    uint8_t _pad_0x5398[28];
    uint32_t f0x53b4_32;
    uint32_t f0x53b8_32;
    uint32_t f0x53bc_32;
    uint8_t _pad_0x53c0[560];
    uint64_t f0x55f0_64;
    uint8_t _pad_0x55f8[28];
    uint32_t f0x5614_32;
    uint32_t f0x5618_32;
    uint32_t f0x561c_32;
    uint8_t _pad_0x5620[560];
    uint64_t f0x5850_64;
    uint8_t _pad_0x5858[28];
    uint32_t f0x5874_32;
    uint32_t f0x5878_32;
    uint32_t f0x587c_32;
    uint8_t _pad_0x5880[560];
    uint64_t f0x5ab0_64;
    uint8_t _pad_0x5ab8[28];
    uint32_t f0x5ad4_32;
    uint32_t f0x5ad8_32;
    uint32_t f0x5adc_32;
    uint8_t _pad_0x5ae0[560];
    uint64_t f0x5d10_64;
    uint8_t _pad_0x5d18[28];
    uint32_t f0x5d34_32;
    uint32_t f0x5d38_32;
    uint32_t f0x5d3c_32;
    uint8_t _pad_0x5d40[560];
    uint64_t f0x5f70_64;
    uint8_t _pad_0x5f78[28];
    uint32_t f0x5f94_32;
    uint32_t f0x5f98_32;
    uint32_t f0x5f9c_32;
    uint8_t _pad_0x5fa0[560];
    uint64_t f0x61d0_64;
    uint8_t _pad_0x61d8[28];
    uint32_t f0x61f4_32;
    uint32_t f0x61f8_32;
    uint32_t f0x61fc_32;
    uint8_t _pad_0x6200[560];
    uint64_t f0x6430_64;
    uint8_t _pad_0x6438[28];
    uint32_t f0x6454_32;
    uint32_t f0x6458_32;
    uint32_t f0x645c_32;
    uint8_t _pad_0x6460[560];
    uint64_t f0x6690_64;
    uint8_t _pad_0x6698[28];
    uint32_t f0x66b4_32;
    uint32_t f0x66b8_32;
    uint32_t f0x66bc_32;
    uint8_t _pad_0x66c0[560];
    uint64_t f0x68f0_64;
    uint8_t _pad_0x68f8[28];
    uint32_t f0x6914_32;
    uint32_t f0x6918_32;
    uint32_t f0x691c_32;
    uint8_t _pad_0x6920[560];
    uint64_t f0x6b50_64;
    uint8_t _pad_0x6b58[28];
    uint32_t f0x6b74_32;
    uint32_t f0x6b78_32;
    uint32_t f0x6b7c_32;
    uint8_t _pad_0x6b80[560];
    uint64_t f0x6db0_64;
    uint8_t _pad_0x6db8[28];
    uint32_t f0x6dd4_32;
    uint32_t f0x6dd8_32;
    uint32_t f0x6ddc_32;
    uint8_t _pad_0x6de0[348];
    uint32_t f0x6f3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144859ce0_0) == 28480, "");
struct s_14485a350_0 {
    uint8_t _pad_0x0[15972];
    uint32_t f0x3e64_32;
    uint8_t _pad_0x3e68[604];
    uint32_t f0x40c4_32;
    uint8_t _pad_0x40c8[604];
    uint32_t f0x4324_32;
    uint8_t _pad_0x4328[604];
    uint32_t f0x4584_32;
    uint8_t _pad_0x4588[604];
    uint32_t f0x47e4_32;
    uint8_t _pad_0x47e8[604];
    uint32_t f0x4a44_32;
    uint8_t _pad_0x4a48[604];
    uint32_t f0x4ca4_32;
    uint8_t _pad_0x4ca8[604];
    uint32_t f0x4f04_32;
    uint8_t _pad_0x4f08[604];
    uint32_t f0x5164_32;
    uint8_t _pad_0x5168[604];
    uint32_t f0x53c4_32;
    uint8_t _pad_0x53c8[604];
    uint32_t f0x5624_32;
    uint8_t _pad_0x5628[604];
    uint32_t f0x5884_32;
    uint8_t _pad_0x5888[604];
    uint32_t f0x5ae4_32;
    uint8_t _pad_0x5ae8[604];
    uint32_t f0x5d44_32;
    uint8_t _pad_0x5d48[604];
    uint32_t f0x5fa4_32;
    uint8_t _pad_0x5fa8[604];
    uint32_t f0x6204_32;
    uint8_t _pad_0x6208[604];
    uint32_t f0x6464_32;
    uint8_t _pad_0x6468[604];
    uint32_t f0x66c4_32;
    uint8_t _pad_0x66c8[604];
    uint32_t f0x6924_32;
    uint8_t _pad_0x6928[604];
    uint32_t f0x6b84_32;
    uint8_t _pad_0x6b88[604];
    uint32_t f0x6de4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485a350_0) == 28136, "");
struct s_14485abb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485abb0_32) == 40, "");
struct s_14485b380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4488];
            uint32_t f0x1188_32;
            uint8_t _pad_0x118c[784];
            uint32_t f0x149c_32;
            uint8_t _pad_0x14a0[1848];
            uint64_t f0x1bd8_64;
            uint8_t _pad_0x1be0[4];
            uint32_t f0x1be4_32;
            uint8_t _pad_0x1be8[56];
            uint64_t f0x1c20_64;
            uint32_t f0x1c28_32;
            uint8_t _pad_0x1c2c[8];
            uint32_t f0x1c34_32;
            uint32_t f0x1c38_32;
            uint32_t f0x1c3c_32;
            uint8_t _pad_0x1c40[20];
            uint64_t f0x1c54_64;
            uint32_t f0x1c5c_32;
            uint8_t _pad_0x1c60[48];
            uint8_t f0x1c90_8;
            uint8_t f0x1c91_8;
            uint8_t f0x1c92_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7312];
            uint16_t f0x1c90_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485b380_0) == 7315, "");
struct s_14485b970_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[116];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485b970_2) == 124, "");
struct s_14485b970_3 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485b970_3) == 76, "");
struct s_14485bbf0_0 {
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[1686];
    uint32_t f0x700_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485bbf0_0) == 1796, "");
struct s_14485bda0_0 {
    uint8_t _pad_0x0[2816];
    uint64_t f0xb00_64;
    uint8_t _pad_0xb08[4];
    uint32_t f0xb0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485bda0_0) == 2832, "");
struct s_14485c7a0_33 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[214];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[120];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[16];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[36];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[28];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[48];
    uint8_t f0x218_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485c7a0_33) == 537, "");
struct s_14485c8a0_32 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[214];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[140];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[68];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[48];
    uint8_t f0x218_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485c8a0_32) == 537, "");
struct s_14485cc70_0 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[8];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14485cc70_0) == 122, "");
#define s_144859c10_33 class_1465f7e20
#define s_144859ae0_0 class_146682880

struct class_146682880;
struct class_146682a00;
struct class_146682ca0;
struct class_146682e00;
struct class_1466e5830;
struct class_1466e58b0;
struct s_1401decb0_36;
struct s_14003ef50_32;
struct s_1448597f0_0;
struct s_140f18af0_0;
struct s_144859a30_0;
struct s_144859a30_1;
struct s_1448597f0_0;
struct s_1448597f0_0;
struct s_144859ce0_0;
struct s_1400016d0_33;
struct s_14485a350_0;
struct s_144859ce0_0;
struct s_140196350_32;
struct s_14046d820_33;
struct s_140196350_32;
struct s_1404fb5e0_3;
struct s_14485b380_0;
struct s_140196350_32;
struct s_14485b380_0;
struct s_14485b380_0;
struct s_140049ac0_43;
struct s_140049ac0_43;
struct s_141fb2080_34;
struct s_140837590_37;
struct s_1400f3720_50;
struct s_14003ef50_32;
struct s_141fb2080_34;
struct s_14485b970_2;
struct s_14485b970_3;
struct s_140082520_32;
struct s_140082520_32;
struct s_14485bbf0_0;
struct s_140221bf0_33;
struct s_140c02760_0;
struct s_14485bda0_0;
struct s_140932030_0;
struct s_14485c8a0_32;
struct s_14485c8a0_32;
struct s_14485c8a0_32;
struct s_14485c8a0_32;
struct s_14039dc10_71;
struct s_14000cce0_41;
struct s_14485cc70_0;
struct s_1417bb0c0_0;
struct s_140004c80_0;
struct s_140004c80_0;
struct s_1400016d0_33;

extern const uint8_t g_146682c60[];
extern uint8_t g_149e70064;
extern uint8_t g_149e700ec;
extern uint8_t g_149e700fc;
extern uint32_t g_149e7080c;
extern uint8_t g_14aa4e8c0[];
extern uint8_t g_14aa4e960[];
extern uint8_t g_14aa4ea00[];
extern uint8_t g_14aa4eaa0[];
extern uint8_t g_14aa4eb40[];
extern uint8_t g_14aa4ebe0[];
extern uint8_t g_14aa4ec80[];
extern uint8_t g_14aa4ed20[];
extern uint8_t g_14aa4edc0[];
extern uint8_t g_14aa4ee60[];
extern uint8_t g_14aa4ef00[];
extern uint8_t g_14aa4efa0[];
extern uint8_t g_14aa4f040[];
extern uint8_t g_14aa4f0e0[];
extern uint8_t g_14aa4f180[];
extern uint8_t g_14aa4f220[];
extern uint8_t g_14aa4f2c0[];
extern uint8_t g_14aa4f360[];
extern uint8_t g_14aa4f400[];
extern uint8_t g_14aa4f4a0[];
extern uint8_t g_14aa4f540[];
extern uint8_t g_14aa4f5e0[];
extern uint8_t g_14aa4f680[];
extern uint8_t g_14aa4f720[];
extern uint8_t g_14aa4f7c0[];
extern uint8_t g_14aa4f860[];
extern uint8_t g_14aa4f900[];
extern uint8_t g_14aa4f9a0[];
extern uint8_t g_14aa4fa40[];
extern uint8_t g_14aa4fae0[];
extern uint8_t g_14aa4fb80[];
extern uint8_t g_14aa4fc20[];
extern uint8_t g_14aa4fcc0[];
extern uint8_t g_14aa4fd60[];
extern uint8_t g_14aa4fe00[];
extern uint8_t g_14aa4fea0[];
extern uint8_t g_14aa4ff40[];
extern uint8_t g_14aa4ffe0[];
extern uint8_t g_14aa50080[];
extern uint8_t g_14aa50120[];
extern uint8_t g_14aa501c0[];
extern uint8_t g_14aa50260[];
extern uint8_t g_14aa50300[];
extern uint8_t g_14aa503a0[];
extern uint8_t g_14aa50440[];
extern uint8_t g_14aa504e0[];
extern uint8_t g_14aa50580[];
extern uint8_t g_14aa50620[];
extern uint8_t g_14aa506c0[];
extern uint8_t g_14aa50760[];
extern uint8_t g_14aa50800[];
extern uint8_t g_14aa508a0[];
extern uint8_t g_14aa50940[];
extern uint8_t g_14aa509e0[];
extern uint8_t g_14aa50a80[];
extern uint8_t g_14aa50b20[];
extern uint8_t g_14aa50bc0[];
extern uint8_t g_14aa50c60[];
extern uint8_t g_14aa50d00[];
extern uint8_t g_14aa50da0[];
extern uint8_t g_14aa50e40[];
extern uint8_t g_14aa50ee0[];
extern uint8_t g_14aa50f80[];
extern uint8_t g_14aa51020[];
extern uint8_t g_14aa510c0[];
extern uint8_t g_14aa51160[];
extern uint8_t g_14aa51200[];
extern uint8_t g_14aa512a0[];
extern uint8_t g_14aa51340[];
extern uint8_t g_14aa513e0[];
extern uint8_t g_14aa51480[];
extern uint8_t g_14aa51520[];
extern uint8_t g_14aa515c0[];
extern uint8_t g_14aa51660[];
extern uint8_t g_14aa51700[];
extern uint8_t g_14aa517a0[];
extern uint8_t g_14aa51840[];
extern uint8_t g_14aa518e0[];
extern uint8_t g_14aa51980[];
extern uint8_t g_14aa51a20[];
extern uint8_t g_14aa51ac0[];
extern uint8_t g_14aa51b60[];
extern uint8_t g_14aa51c00[];
extern uint8_t g_14aa51ca0[];
extern uint8_t g_14aa51d40[];
extern uint8_t g_14aa51de0[];
extern uint8_t g_14aa51e80[];
extern uint8_t g_14aa51f20[];
extern uint8_t g_14aa51fc0[];
extern uint8_t g_14aa52060[];
extern uint8_t g_14aa52100[];
extern uint8_t g_14aa521a0[];
extern uint8_t g_14aa52240[];
extern uint8_t g_14aa522e0[];
extern uint8_t g_14aa52380[];
extern uint8_t g_14aa52420[];
extern uint8_t g_14aa524c0[];
extern uint8_t g_14aa52560[];
extern uint8_t g_14aa52600[];
extern uint8_t g_14aa55220[];
extern uint8_t g_14aaeff80[];
extern uint8_t g_14aaeff90[];
extern uint8_t g_14aaeff98[];
extern uint8_t g_14aaeffa0[];
extern uint8_t g_14aaeffa8[];
extern uint8_t g_14aaeffb0[];
extern uint8_t g_14aaeffb4[];
extern uint32_t g_14aaeffc4;
extern uint32_t g_14aaf0224;
extern uint32_t g_14aaf0484;
extern uint32_t g_14aaf06e4;
extern uint32_t g_14aaf0944;
extern uint32_t g_14aaf0ba4;
extern uint32_t g_14aaf0e04;
extern uint32_t g_14aaf1064;
extern uint32_t g_14aaf12c4;
extern uint32_t g_14aaf1524;
extern uint32_t g_14aaf1784;
extern uint32_t g_14aaf19e4;
extern uint32_t g_14aaf1c44;
extern uint32_t g_14aaf1ea4;
extern uint32_t g_14aaf2104;
extern uint32_t g_14aaf2364;
extern uint32_t g_14aaf25c4;
extern uint32_t g_14aaf2824;
extern uint32_t g_14aaf2a84;
extern uint32_t g_14aaf2ce4;
extern uint32_t g_14aaf2f44;

void sub_1448597f0(struct s_1448597f0_0 *a1, uint32_t a2);
void sub_144859a00(struct s_144859a00_0 *a1, void *a2);
void sub_144859a30(struct s_144859a30_0 *a1, struct s_144859a30_1 *a2);
void sub_144859a70(struct s_144859a70_0 *a1);
void sub_144859aa0(struct s_144859aa0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5);
void sub_144859ae0(struct class_146682880 *a1);
void sub_144859c10(void *a1);
int32_t sub_144859ce0(struct s_144859ce0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
int32_t sub_14485a1e0(struct class_146682880 *a1, uint32_t a2, uint64_t a3);
void sub_14485a1f0(struct s_14485a350_0 *a1, struct s_14485a1f0_1 *a2, uint32_t a3);
int32_t sub_14485a350(struct s_14485a350_0 *a1, uint32_t a2);
int32_t sub_14485a4a0(struct s_14485a500_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
int8_t sub_14485a500(struct s_14485a500_0 *a1, uint32_t a2, uint32_t a3, struct s_14485a500_3 *a4, uint64_t a5, uint32_t a6);
void sub_14485ab40(uint32_t a1);
void sub_14485abb0(struct s_14485abb0_0 *a1, uint32_t a2);
void sub_14485ac30(void *a1);
uint64_t class_146682e00__vf0(void);
uint64_t class_146682ca0__vf1(void);
void sub_14485b380(struct s_14485b380_0 *a1, struct s_14485b380_1 *a2, uint32_t a3);
float sub_14485b440(struct s_14485b440_0 *a1);
int8_t sub_14485b460(void);
void sub_14485b470(struct s_14485b470_0 *a1);
int32_t sub_14485b4f0(struct s_14485b4f0_0 *a1, struct s_14485b4f0_1 *a2);
uint64_t sub_14485b520(struct s_14485b520_0 *a1, struct s_14485b520_1 *a2, uint64_t a3, struct s_14485b520_3 *a4);
void sub_14485b7d0(void *a1, struct s_14485b7d0_1 *a2, void *a3, uint64_t a4);
void sub_14485b970(struct s_14485b970_0 *a1, struct s_140221f20_1 *a2, struct s_14485b970_2 *a3, struct s_14485b970_3 *a4, uint64_t a5);
int8_t sub_14485bba0(struct s_14485bba0_0 *a1, struct s_14485bba0_1 *a2);
int32_t sub_14485bbf0(struct s_14485bbf0_0 *a1);
struct s_14485bc10_16 *sub_14485bc10(void *a1);
void sub_14485bc80(struct s_14485bc80_0 *a1);
int8_t sub_14485bd80(float a1);
void sub_14485bda0(struct s_14485bda0_0 *a1, void *a2);
uint128_t sub_14485c160(void *a1);
void sub_14485c1e0(struct s_144f86e10_0 *a1, uint32_t a2);
void sub_14485c230(struct s_14485c230_0 *a1);
void sub_14485c5f0(void *a1);
void sub_14485c620(struct s_144f86de0_0 *a1);
void sub_14485c6f0(void);
int8_t sub_14485ca90(struct s_1417aa730_0 *a1);
int8_t sub_14485cab0(struct s_14485cab0_0 *a1);
int8_t sub_14485cad0(struct s_14485cad0_0 *a1);
int32_t sub_14485caf0(struct s_14485caf0_0 *a1);
int32_t sub_14485cb00(struct s_14485cb00_0 *a1);
void sub_14485cb20(void);
void sub_14485cbf0(struct s_14485cbf0_0 *a1);
void sub_14485cc00(struct s_14485cc00_0 *a1, void *a2);
void sub_14485cc70(struct s_14485cc70_0 *a1, struct class_146682a00 *a2);
void sub_14485cca0(struct s_14485cca0_0 *a1, uint32_t a2, void *a3);
void sub_14485ccd0(void);
int8_t sub_14485d210(uint32_t a1);
void sub_14485d3d0(uint32_t a1);
void sub_14485d460(struct s_14485a1f0_1 *a1, uint32_t a2, uint32_t a3);
void sub_14485d4a0(void *a1, uint32_t a2, uint32_t a3);
void sub_14485d4e0(struct s_145110cd0_2 *a1, uint32_t a2, uint32_t a3);
void sub_14485d520(struct s_145110cd0_2 *a1, uint32_t a2);
void sub_14485d6f0(void *a1, uint32_t a2);
int32_t sub_14485d810(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_14485d870(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
