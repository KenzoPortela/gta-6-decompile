#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457101c0_0 s_140384c90_32

struct s_145710460_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145710460_1) == 88, "");
#define s_145710230_32 class_1466264d0
#define s_145710230_33 class_1466264d0
#define s_145710320_32 class_1466264d0
#define s_145710320_33 class_1466264d0
#define s_1457105b0_32 class_1466264d0
#define s_1457105b0_33 class_1466264d0
#define s_145710640_32 class_1466264d0
#define s_145710640_33 class_1466264d0
#define s_145710210_0 class_146627e80

struct class_1466264d0;
struct class_1466266f0;
struct s_140384c90_32;
#define s_145710210_0 class_146627e80
struct class_146627e80;
struct s_145710460_1;

extern const uint8_t g_1466264d0[];
extern const uint8_t g_1466266f0[];

void sub_1457101c0(struct s_1457101c0_0 *a1, uint32_t a2);
void *sub_145710210(struct s_145710210_0 *a1);

#ifdef __cplusplus
}
#endif
