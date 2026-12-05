#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ead90_1 s_140275110_33
#define s_1419ead90_0 s_140050480_35
#define s_1419ead90_33 s_140fa4b30_32
#define s_1419ead90_34 s_14007cb10_32

struct s_1419ead90_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ead90_32) == 88, "");
#define s_1419ead30_0 class_14646f650

#define s_1419ead30_0 class_14646f650
struct class_14646f650;
struct s_140050480_35;
struct s_140275110_33;

void sub_1419ead30(struct s_1419ead30_0 *a1, struct s_1419ead90_1 *a2);
void sub_1419ead90(struct s_1419ead90_0 *a1, struct s_1419ead90_1 *a2);

#ifdef __cplusplus
}
#endif
