#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba8ae0_37 s_14010fb80_33
#define s_141ba8ae0_0 s_1419c31e0_0
#define s_141ba8ae0_32 s_140001550_32
#define s_141ba8ae0_33 s_1404ae1e0_32
#define s_141ba8ae0_35 s_140003a10_33
#define s_141ba8ae0_36 s_140003fc0_33
#define s_141ba8ae0_38 s_1400019e0_34
#define s_141ba8ae0_39 s_140003a10_33
#define s_1408b0940_1 s_1400016d0_33

struct s_141ba8d70_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[14020];
            uint64_t f0x36c8_64;
            uint32_t f0x36d0_32;
            uint8_t _pad_0x36d4[14020];
            uint64_t f0x6d98_64;
            uint8_t _pad_0x6da0[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28061];
            uint64_t f0x6d9d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba8d70_32) == 28069, "");
#define s_141ba8ae0_34 class_146628a10

struct s_1400016d0_33;
struct s_1419c31e0_0;

void sub_141ba8ae0(struct s_141ba8ae0_0 *a1, struct s_1408b0940_1 *a2);
void sub_141ba8d70(void *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
