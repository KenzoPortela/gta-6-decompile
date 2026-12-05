#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419131d0_34 s_1400016d0_33
#define s_1419131d0_35 s_1400016d0_33
#define s_141913c60_1 s_1400016d0_33
#define s_1419131d0_32 s_1400019e0_34
#define s_1419131d0_33 s_140001440_34
#define s_1419131d0_36 s_1400019e0_34
#define s_1419131d0_37 s_140001440_32
#define s_1419131d0_38 s_14000b5b0_33
#define s_1419131d0_39 s_140001440_32
#define s_1419131d0_40 s_14000b5b0_33
#define s_1419131d0_41 s_1400019e0_34
#define s_1419131d0_42 s_140001440_32
#define s_1419131d0_43 s_14000b5b0_33
#define s_1419131d0_44 s_1400019e0_34
#define s_1419131d0_45 s_1400019e0_34
#define s_1419131d0_46 s_1401148f0_33
#define s_1419131d0_48 s_140001440_34
#define s_1419131d0_49 s_14000e2a0_37
#define s_1419131d0_50 s_14000b5b0_33
#define s_1419131d0_51 s_1400019e0_34
#define s_1419131d0_52 s_1400019e0_34
#define s_141913c60_32 s_1408876e0_44

struct s_1419130e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[148];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419130e0_32) == 201, "");
struct s_1419131d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419131d0_0) == 21, "");
struct s_1419131d0_47 {
    uint8_t _pad_0x0[2600];
    uint64_t f0xa28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419131d0_47) == 2608, "");
#define s_1419130e0_1 class_14626b050
#define s_1419131d0_1 class_14626b050

struct class_14626b050;
struct class_14640b320;
#define s_1419130e0_1 class_14626b050
struct class_14626b050;
struct s_1419131d0_0;
#define s_1419131d0_1 class_14626b050
struct class_14626b050;
struct s_1400016d0_33;

uint64_t sub_1419131d0(struct s_1419131d0_0 *a1, struct s_1419131d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
