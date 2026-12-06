#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440cc250_35 s_1400016d0_33
#define s_1440cc250_55 s_1400016d0_33
#define s_1440cc250_65 s_1400016d0_33
#define s_1440cbf70_0 s_140007210_32
#define s_1440cbf70_32 s_1440cbf60_0
#define s_1440cbf70_33 s_140051d40_34
#define s_1440cbf70_34 s_1400019e0_34
#define s_1440cc050_32 s_140001440_34
#define s_1440cc0e0_0 s_140050480_35
#define s_1440cc100_32 s_140001440_34
#define s_1440cc100_34 s_1440cc100_33
#define s_1440cc100_35 s_140001440_34
#define s_1440cc250_1 s_1440cc250_0
#define s_1440cc250_32 s_1440cc250_0
#define s_1440cc250_48 s_1440cc250_0
#define s_1440cc250_49 s_1440cc250_0
#define s_1440cc250_50 s_1440cc250_0
#define s_1440cc250_51 s_1440cc250_0
#define s_1440cc250_52 s_1440cc250_0
#define s_1440cdf10_1 s_1440cc250_0
#define s_1440ce3b0_0 s_1440cc250_0
#define s_1440ce3b0_1 s_1440cc250_0
#define s_1440cc250_33 s_140001440_34
#define s_1440cc250_34 s_14003d350_38
#define s_1440cc250_37 s_140019720_34
#define s_1440cc250_38 s_1400019e0_34
#define s_1440cc250_39 s_140001440_34
#define s_1440cc250_40 s_140001440_34
#define s_1440cc250_41 s_14003d350_38
#define s_1440cc250_43 s_140019720_34
#define s_1440cc250_44 s_1400019e0_34
#define s_1440cc250_45 s_140001440_34
#define s_1440cc250_46 s_1400554e0_0
#define s_1440cc250_47 s_1400554e0_0
#define s_1440cc250_53 s_140001440_34
#define s_1440cc250_54 s_14003d350_38
#define s_1440cc250_57 s_140019720_34
#define s_1440cc250_58 s_140001440_34
#define s_1440cc250_59 s_14003d350_38
#define s_1440cc250_61 s_140019720_34
#define s_1440cc250_62 s_1400554e0_0
#define s_1440cc250_63 s_140001440_34
#define s_1440cc250_64 s_14003d350_38
#define s_1440cc250_67 s_140019720_34
#define s_1440cc250_68 s_140001440_34
#define s_1440cc250_69 s_14003d350_38
#define s_1440cc250_71 s_140019720_34
#define s_1440cc250_72 s_1400554e0_0
#define s_1440cc250_73 s_1400019e0_34
#define s_1440cc250_74 s_1400019e0_34
#define s_1440cc250_75 s_140001440_34
#define s_1440cc250_76 s_140001440_34
#define s_1440cc250_77 s_1400019e0_34
#define s_1440cc250_78 s_1400019e0_34
#define s_1440cc250_79 s_140001440_34
#define s_1440cc250_80 s_140001440_34
#define s_1440cc250_82 s_14134a2d0_35
#define s_1440cc250_83 s_1400554e0_0
#define s_1440cdf10_32 s_140001440_34
#define s_1440cdf10_33 s_14003d350_38
#define s_1440cdf10_34 s_1400019e0_34
#define s_1440cdf10_35 s_140001440_34

#define FD_SLOTS_class_1465a4250 \
    fn_t vf0_deleting_dtor;
struct class_1465a4250_vtbl { FD_SLOTS_class_1465a4250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4250_vtbl) == 8, "");
#define FD_FIELDS_class_1465a4250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[16]; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[20]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint32_t f0x58_32; \
        }; \
    };
struct class_1465a4250 { union { struct class_1465a4250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a4250 
#ifdef __cplusplus
struct class_1465a4250 * ctor(struct s_1440cc250_0 *a2); struct class_1465a4250 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4250) == 141, "");
struct s_1440cbf60_0 {
    uint8_t _pad_0x0[2880];
    uint8_t f0xb40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cbf60_0) == 2881, "");
struct s_1440cc100_33 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cc100_33) == 488, "");
struct s_1440cc250_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cc250_0) == 141, "");
struct s_1440cc250_81 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cc250_81) == 128, "");
struct s_1440ce0c0_3 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ce0c0_3) == 141, "");
#define s_1440cc250_36 class_146628a10
#define s_1440cc250_42 class_146628a10
#define s_1440cc250_56 class_146628a10
#define s_1440cc250_60 class_146628a10
#define s_1440cc250_66 class_146628a10
#define s_1440cc250_70 class_146628a10

struct class_1465a4250;
struct s_1440cbf60_0;
struct s_140007210_32;
struct s_140050480_35;
struct s_1440cc250_0;
struct s_1440cc250_0;
struct s_1440cc250_0;
struct s_1440cc250_0;
struct s_1440cc250_0;

extern const uint8_t g_1465a4250[];

int8_t sub_1440cbf60(struct s_1440cbf60_0 *a1);
uint64_t sub_1440cbf70(struct s_1440cbf70_0 *a1, uint8_t a2);
void sub_1440cc050(void *a1);
void sub_1440cc0e0(struct s_1440cc0e0_0 *a1);
int8_t sub_1440cc100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_1440cc250(struct s_1440cc250_0 *a1, struct s_1440cc250_1 *a2, int64_t a3);
void sub_1440ce0c0(void *a1, int64_t a2, uint64_t a3, struct class_1465a4250 *a4);
void sub_1440ce3b0(struct s_1440ce3b0_0 *a1, struct s_1440ce3b0_1 *a2);

#ifdef __cplusplus
}
#endif
