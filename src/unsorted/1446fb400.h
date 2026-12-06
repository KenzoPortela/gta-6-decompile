#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446fb610_32 s_1400016d0_33
#define s_1446fb660_32 s_1400016d0_33
#define s_1446fb400_32 s_140001440_32
#define s_1446fb490_32 s_140001440_32
#define s_1446fb490_33 s_1401648f0_32
#define s_1446fb490_34 s_140050480_35
#define s_1446fb4e0_32 s_140001440_32
#define s_1446fb5e0_0 s_14006a130_0

struct s_1446fb4e0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[148];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[40];
            uint64_t f0xe0_64;
            uint8_t f0xe8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[179];
            uint8_t f0xb3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446fb4e0_2) == 233, "");
#define s_1446fb610_0 class_1463ca1c0
#define s_1446fb660_0 class_1463ca1c0

struct class_146666c90;
struct s_1446fb4e0_2;
struct s_14006a130_0;

int8_t sub_1446fb5e0(struct s_1446fb5e0_0 *a1);
int32_t sub_1446fb610(struct class_146666c90 *a1);
void sub_1446fb650(uint32_t a1);
int32_t sub_1446fb660(struct class_146666c90 *a1);
void sub_1446fb6b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
