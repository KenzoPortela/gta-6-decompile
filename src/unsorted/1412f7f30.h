#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412f7f30_35 s_1400016d0_33
#define s_1412f8340_0 s_1400016d0_33
#define s_1412f8380_0 s_1400016d0_33
#define s_1412f84c0_32 s_1400016d0_33
#define s_1412f87a0_0 s_1400016d0_33
#define s_1412f7f30_33 s_1400b2bd0_32
#define s_1412f84c0_35 s_1400b2bd0_32
#define s_1412f84c0_36 s_1400b2bd0_32
#define s_1412f8760_32 s_1400b2bd0_32
#define s_1412f7f30_34 s_1400b2cf0_1
#define s_1412f87a0_1 s_1400b2cf0_1
#define s_1412f7f30_38 s_1400b2cf0_34
#define s_1412f87a0_45 s_1400b2cf0_34
#define s_1412f7f30_3 s_1400b3550_1
#define s_1412f84c0_34 s_1400b3550_1
#define s_1412f8760_0 s_1400b3550_1
#define s_1412f84c0_39 s_1401d85a0_36
#define s_1412f8300_0 s_1412f7f30_0
#define s_1412f84c0_0 s_1412f7f30_0
#define s_1412f7f30_32 s_140001440_34
#define s_1412f7f30_37 s_14018d010_32
#define s_1412f7f30_39 s_140378240_35
#define s_1412f7f30_40 s_14000a6e0_32
#define s_1412f8300_32 s_140a38ed0_53
#define s_1412f8340_32 s_140a38ed0_53
#define s_1412f8380_1 s_140051d40_34
#define s_1412f84c0_38 s_14018d010_32
#define s_1412f84c0_40 s_14001b020_1
#define s_1412f87a0_32 s_140233cc0_35
#define s_1412f87a0_34 s_14048b700_50
#define s_1412f87a0_36 s_1400095a0_32
#define s_1412f87a0_39 s_140003c30_33
#define s_1412f87a0_40 s_1400b3550_37
#define s_1412f87a0_42 s_140050480_35
#define s_1412f87a0_44 s_140057c80_38
#define s_1412f87a0_48 s_140233cc0_35
#define s_1412f87a0_49 s_1400095a0_32
#define s_1412f87a0_52 s_140039400_35
#define s_1412f87a0_54 s_1400095a0_32
#define s_1412f87a0_55 s_14003d350_38
#define s_1412f87a0_58 s_140039400_35
#define s_1412f87a0_59 s_140037f30_1
#define s_1412f87a0_60 s_1400095a0_32
#define s_1412f87a0_63 s_140039400_35
#define s_1412f87a0_64 s_14048b700_39
#define s_1412f87a0_65 s_1400095a0_32
#define s_1412f87a0_68 s_140066dc0_40
#define s_1412f87a0_69 s_1400095a0_32
#define s_1412f87a0_70 s_1400095a0_32
#define s_1412f87a0_73 s_140066dc0_40
#define s_1412f87a0_76 s_140066dc0_40
#define s_1412f87a0_77 s_14073e540_34
#define s_14504fd40_0 s_1400016d0_33

struct s_1412f7f30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[10];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7f30_0) == 32, "");
struct s_1412f7f30_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint8_t f0xd8_8;
            uint8_t f0xd9_8;
            uint8_t f0xda_8;
            uint8_t _pad_0xdb[25];
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[17];
            uint8_t f0x109_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7f30_1) == 266, "");
struct s_1412f7f30_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f7f30_36) == 24, "");
struct s_1412f82e0_32 {
    uint8_t _pad_0x0[5628];
    uint8_t f0x15fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f82e0_32) == 5629, "");
struct s_1412f8380_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f8380_32) == 4224, "");
struct s_1412f8380_33 {
    uint8_t _pad_0x0[344];
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f8380_33) == 356, "");
struct s_1412f84c0_33 {
    uint8_t _pad_0x0[5632];
    union { uint32_t f0x1600_32; float f0x1600_f32; };
    union { uint32_t f0x1604_32; float f0x1604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f84c0_33) == 5640, "");
struct s_1412f84c0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f84c0_37) == 24, "");
struct s_1412f87a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_35) == 32, "");
struct s_1412f87a0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_37) == 16, "");
struct s_1412f87a0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_38) == 40, "");
struct s_1412f87a0_41 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_41) == 4288, "");
struct s_1412f87a0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_43) == 24, "");
struct s_1412f87a0_46 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_46) == 4272, "");
struct s_1412f87a0_47 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_47) == 3184, "");
struct s_1412f87a0_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_50) == 16, "");
struct s_1412f87a0_51 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_51) == 40, "");
struct s_1412f87a0_53 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_53) == 1256, "");
struct s_1412f87a0_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_56) == 16, "");
struct s_1412f87a0_57 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_57) == 40, "");
struct s_1412f87a0_61 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_61) == 16, "");
struct s_1412f87a0_62 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_62) == 40, "");
struct s_1412f87a0_66 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_66) == 16, "");
struct s_1412f87a0_67 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_67) == 40, "");
struct s_1412f87a0_71 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_71) == 16, "");
struct s_1412f87a0_72 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_72) == 40, "");
struct s_1412f87a0_74 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_74) == 16, "");
struct s_1412f87a0_75 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f87a0_75) == 40, "");
#define s_1412f87a0_33 class_1462f8ca0
#define s_1412f7f30_2 class_1464029b0

#define s_1409cbc80_0 class_1464029b0
struct class_1464029b0;
struct s_1412f7f30_0;
struct s_1412f7f30_1;
#define s_1412f7f30_2 class_1464029b0
struct class_1464029b0;
struct s_1400b3550_1;
struct s_1412f7f30_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1412f7f30_0;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400b2cf0_1;
struct s_1400016d0_33;

void sub_1412f7f30(struct s_1412f7f30_0 *a1, struct s_1412f7f30_1 *a2, struct s_1412f7f30_2 *a3, struct s_1412f7f30_3 *a4, uint8_t a5);
int8_t sub_1412f82b0(struct s_1412f8380_0 *a1, struct s_1412f8380_1 *a2);
int32_t sub_1412f82d0(struct s_1412f8380_0 *a1, struct s_1412f8380_1 *a2);
int8_t sub_1412f82e0(uint32_t a1);
int8_t sub_1412f8300(struct s_1412f8300_0 *a1, struct s_14504fd40_0 *a2);
int32_t sub_1412f8340(struct s_1412f8340_0 *a1);
int32_t sub_1412f8380(struct s_1412f8380_0 *a1, struct s_1412f8380_1 *a2);
int32_t sub_1412f84c0(struct s_1412f84c0_0 *a1, struct s_1409cbc80_0 *a2);
int8_t sub_1412f8760(struct s_1412f8760_0 *a1);
void sub_1412f87a0(struct s_1412f87a0_0 *a1, struct s_1412f87a0_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
