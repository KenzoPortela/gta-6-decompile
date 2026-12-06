#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e80150_0 s_14030c2b0_0
#define s_142e80190_0 s_14030c2b0_0
#define s_142e80020_1 s_140a49120_1
#define s_142e80100_33 s_1401d85a0_34

struct s_142e80100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e80100_0) == 56, "");
struct s_142e80100_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e80100_32) == 128, "");

struct class_1463934e0;
struct s_140a49120_1;
struct s_142e80100_0;
struct s_14030c2b0_0;
struct s_14030c2b0_0;

extern const uint8_t g_1463934e0[];

int8_t class_1463934e0__vf1(uint64_t a1, uint32_t a2);
void *class_1463934e0__vf2(uint64_t a1, void *a2);
int32_t sub_142e800e0(struct s_142e80190_0 *a1);
int32_t sub_142e800f0(struct s_142e80150_0 *a1);
int32_t sub_142e80100(struct s_142e80100_0 *a1);
int32_t sub_142e80150(struct s_142e80150_0 *a1);
int32_t sub_142e80190(struct s_142e80190_0 *a1);

#ifdef __cplusplus
}
#endif
