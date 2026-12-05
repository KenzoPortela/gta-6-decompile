#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a8d40_0 s_1400016d0_33
#define s_1413a8db0_1 s_1406283a0_32
#define s_1413a8db0_32 s_1406283a0_36
#define s_1413a8d40_33 s_140141810_42
#define s_1413a8d40_34 s_140007340_32
#define s_1413a8db0_34 s_140005030_32
#define s_140323f10_1 s_1400016d0_33

struct s_1413a8d40_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8d40_32) == 7864, "");
struct s_1413a8db0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8db0_33) == 10, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1406283a0_32;

int8_t sub_1413a8ce0(struct s_140323f10_1 *a1, struct s_1413a8db0_1 *a2, void *a3);
int32_t sub_1413a8d40(struct s_1413a8d40_0 *a1);
int32_t sub_1413a8db0(struct s_140323f10_1 *a1, struct s_1413a8db0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
