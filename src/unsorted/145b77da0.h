#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b77eb0_0 s_141b9a150_0
#define s_145b77da0_1 s_14002eb40_36

struct s_145b77ee0_0 {
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[20];
    uint64_t f0x3bc_64;
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[4];
    uint32_t f0x3cc_32;
    uint8_t _pad_0x3d0[68];
    uint32_t f0x414_32;
    uint8_t _pad_0x418[12];
    uint64_t f0x424_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b77ee0_0) == 1068, "");
#define s_145b77f40_0 class_1463d97e0

struct class_1463d97e0;
struct s_14002eb40_36;

extern const uint8_t g_1463d97e0[];

void sub_145b77eb0(struct class_1463d97e0 *a1);
uint64_t sub_145b77ee0(struct class_1463d97e0 *a1);
void sub_145b77f40(struct class_1463d97e0 *a1);

#ifdef __cplusplus
}
#endif
