#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc3520_1 s_1400016d0_33
#define s_141bc3520_33 s_1400016d0_33
#define s_141bc38f0_1 s_1400016d0_33
#define s_141bc38f0_33 s_1400016d0_33
#define s_141bc38f0_40 s_1400016d0_33
#define s_141bc36c0_32 s_1400b2bd0_32
#define s_141bc3750_32 s_1400b2bd0_32
#define s_141bc36c0_33 s_1400b2cf0_1
#define s_141bc3750_33 s_1400b2cf0_1
#define s_141bc36c0_0 s_1400b3550_1
#define s_141bc3750_0 s_1400b3550_1
#define s_141bc3520_2 s_140694d10_1
#define s_141bc38f0_2 s_140694d10_1
#define s_141bc36c0_34 s_140b1d370_34
#define s_141bc3750_34 s_140b1d370_34
#define s_141bc3520_34 s_141628870_50
#define s_141bc3520_35 s_1400019e0_34
#define s_141bc3670_0 s_14007c4d0_32
#define s_141bc37e0_32 s_140001440_32
#define s_141bc37e0_33 s_140049890_33
#define s_141bc37e0_35 s_1408fdfa0_38
#define s_141bc38f0_34 s_1400095a0_32
#define s_141bc38f0_37 s_140039400_35
#define s_141bc38f0_38 s_140049890_33
#define s_141bc38f0_42 s_1404ecdb0_34
#define s_141bc38f0_43 s_140a38ed0_53
#define s_1406bc060_0 s_1400b3550_1
#define s_140b1d370_0 s_1400b3550_1
#define s_1419c5f10_0 s_1400016d0_33

struct s_141bc3520_16 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[5];
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[472];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc3520_16) == 536, "");
struct s_141bc3520_32 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[5];
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[472];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[114];
    uint8_t f0x28a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc3520_32) == 651, "");
struct s_141bc37e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc37e0_34) == 36, "");
struct s_141bc38f0_32 {
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[12];
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc38f0_32) == 592, "");
struct s_141bc38f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc38f0_35) == 16, "");
struct s_141bc38f0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc38f0_36) == 40, "");
struct s_141bc38f0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc38f0_39) == 36, "");
struct s_141bc38f0_41 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc38f0_41) == 4272, "");

struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140694d10_1;
struct s_14007c4d0_32;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_140694d10_1;

void sub_141bc3520(struct s_1406bc060_0 *a1, struct s_141bc3520_1 *a2, struct s_141bc3520_2 *a3);
void sub_141bc3670(struct s_141bc3670_0 *a1, struct s_140b1d370_0 *a2);
void sub_141bc36c0(struct s_141bc36c0_0 *a1);
void sub_141bc3750(struct s_141bc3750_0 *a1);
int8_t sub_141bc37e0(struct s_1406bc060_0 *a1, struct s_1419c5f10_0 *a2, uint32_t a3);
void sub_141bc38f0(struct s_1406bc060_0 *a1, struct s_141bc38f0_1 *a2, struct s_141bc38f0_2 *a3);

#ifdef __cplusplus
}
#endif
