#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451716a0_0 s_140225b60_37
#define s_145171220_32 s_1402a4600_2
#define s_145171810_0 s_1402a4600_2
#define s_145171810_32 s_1402a4600_2
#define s_145171810_33 s_14014a8e0_49
#define s_145171810_34 s_140338ea0_33
#define s_145171810_36 s_14014a8e0_48

struct s_145171750_0 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[13];
    uint8_t f0x10d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145171750_0) == 270, "");
struct s_145171810_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145171810_35) == 34, "");
#define s_145171220_1 class_1462e68f0

struct class_14646f9d0;
#define s_145171220_1 class_1462e68f0
struct class_1462e68f0;
struct s_140225b60_37;
struct s_145171750_0;
struct s_1402a4600_2;

int32_t sub_1451716a0(struct s_1451716a0_0 *a1);
int32_t sub_145171750(struct s_145171750_0 *a1);
uint64_t sub_145171810(struct s_145171810_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
