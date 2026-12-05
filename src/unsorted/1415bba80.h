#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415bba80_1 s_1400016d0_33
#define s_1415bbb30_1 s_1400016d0_33
#define s_1415bbc80_32 s_1400016d0_33
#define s_1415bba80_0 s_1408d5e80_76
#define s_1415bbb30_0 s_1408d5e80_76
#define s_1415bbc00_0 s_1408d5e80_76
#define s_1415bbae0_33 s_140fcb500_37
#define s_1415bbb30_32 s_140001440_32
#define s_1415bbc80_33 s_14129af60_37
#define s_1415bbc80_35 s_14038f2e0_39
#define s_1415bbc80_37 s_1400682f0_33
#define s_1415bbc80_38 s_140031a00_38

struct s_1415bbae0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[80];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[52];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bbae0_32) == 177, "");
struct s_1415bbc80_36 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[73];
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bbc80_36) == 178, "");
#define s_1415bbc80_34 class_1462e6510
#define s_1415bbae0_0 class_146660100
#define s_1415bbc80_0 class_146660100

struct class_146660100;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146660540[];

void sub_1415bba80(struct class_146660100 *a1, struct s_1415bba80_1 *a2);
uint64_t sub_1415bbae0(struct class_146660100 *a1);
int32_t sub_1415bbb30(struct class_146660100 *a1, struct s_1415bbb30_1 *a2);
uint128_t sub_1415bbc00(struct class_146660100 *a1);
void sub_1415bbc80(struct class_146660100 *a1);

#ifdef __cplusplus
}
#endif
