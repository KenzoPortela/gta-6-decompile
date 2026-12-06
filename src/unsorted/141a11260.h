#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a112d0_33 s_1400016d0_33
#define s_141a11390_32 s_1400016d0_33
#define s_141a11410_32 s_1400016d0_33
#define s_141a11410_41 s_1400016d0_33
#define s_141a11260_32 s_140001440_32
#define s_141a112d0_32 s_140001550_32
#define s_141a112d0_34 s_140003a10_33
#define s_141a11410_33 s_140218410_32
#define s_141a11410_47 s_140001440_32
#define s_141a11410_48 s_1400ce820_33
#define s_141a11410_49 s_1403454d0_1

struct s_141a11410_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_34) == 152, "");
struct s_141a11410_35 {
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
    uint64_t f0x338_64;
    uint32_t f0x340_32;
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_35) == 837, "");
struct s_141a11410_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1569];
    uint8_t f0x6c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_36) == 1730, "");
struct s_141a11410_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[396];
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_37) == 560, "");
struct s_141a11410_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[532];
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_38) == 560, "");
struct s_141a11410_39 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint8_t f0xc_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_39) == 24, "");
struct s_141a11410_40 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[59];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_40) == 341, "");
struct s_141a11410_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[180];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_42) == 341, "");
struct s_141a11410_43 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[79];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_43) == 129, "");
struct s_141a11410_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_44) == 160, "");
struct s_141a11410_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_45) == 129, "");
struct s_141a11410_46 {
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[396];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[833];
    uint8_t f0x6c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a11410_46) == 1730, "");
#define s_141a112d0_0 class_1466546c0
#define s_141a11390_0 class_1466546c0
#define s_141a11410_0 class_1466546c0

struct class_1466546c0;

extern const uint8_t g_146659498[];
extern const uint8_t g_146659830[];

int32_t sub_141a112d0(struct class_1466546c0 *a1);
uint64_t sub_141a11360(uint32_t a1);
void sub_141a11390(struct class_1466546c0 *a1);
uint64_t sub_141a11410(struct class_1466546c0 *a1);

#ifdef __cplusplus
}
#endif
