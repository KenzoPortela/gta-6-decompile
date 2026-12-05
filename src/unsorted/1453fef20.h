#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453fefb0_1 s_14086d560_1
#define s_1453fefb0_2 s_140004ce0_1
#define s_14086d560_1 s_1400095e0_32

struct s_1453fef20_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453fef20_0) == 48, "");

struct class_14667f380;
struct s_1400095e0_32;
struct s_1453fef20_0;
struct s_1400095e0_32;
struct s_140004ce0_1;

uint64_t sub_1453fef20(struct s_1453fef20_0 *a1, struct s_14086d560_1 *a2, void *a3);
int8_t class_14667f380__vf5(struct class_14667f380 *self, struct s_1453fefb0_1 *a2, struct s_1453fefb0_2 *a3);

#ifdef __cplusplus
}
#endif
