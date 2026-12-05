#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a0ddf0_1 s_140007210_32
#define s_145a0ddf0_2 s_144416c60_33
#define s_145a0de60_0 s_14000cce0_41
#define s_145a0de80_0 s_14004a9e0_33
#define s_145a0de80_1 s_14004a9e0_33

struct s_145a0ddf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0ddf0_32) == 128, "");

struct s_140007210_32;
struct s_144416c60_33;
struct s_14000cce0_41;
struct s_14004a9e0_33;
struct s_14004a9e0_33;

int8_t class_146535040__vf1(uint64_t a1, struct s_145a0ddf0_1 *a2, struct s_145a0ddf0_2 *a3);
uint64_t sub_145a0de60(struct s_145a0de60_0 *a1, void *a2);
void *sub_145a0de80(struct s_145a0de80_0 *a1, struct s_145a0de80_1 *a2, uint32_t a3);
uint64_t sub_145a0deb0(int32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
