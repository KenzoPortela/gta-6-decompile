#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573c7a0_1 s_1400016d0_33
#define s_14573c7a0_32 s_1400019e0_34
#define s_14573c840_0 s_140003fc0_0
#define s_14573c9a0_0 s_14573c840_0
#define s_14573ca40_0 s_14573c840_0
#define s_14573c8f0_32 s_140001440_34
#define s_14573c9a0_1 s_140fb4380_38

struct s_14573c840_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573c840_1) == 25, "");
#define s_14573c8f0_0 class_1465007f0

struct class_1465007f0;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_14573c840_1;
struct s_140003fc0_0;
struct s_140fb4380_38;
struct s_140003fc0_0;

void sub_14573c7a0(struct class_1465007f0 *a1, struct s_14573c7a0_1 *a2, uint8_t a3);
int32_t sub_14573c840(struct s_14573c840_0 *a1, struct s_14573c840_1 *a2);
void sub_14573c8f0(struct class_1465007f0 *a1, uint32_t a2);
struct s_14573c9a0_1 *sub_14573c9a0(struct s_14573c9a0_0 *a1, struct s_14573c9a0_1 *a2);
void sub_14573ca40(struct s_14573ca40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
