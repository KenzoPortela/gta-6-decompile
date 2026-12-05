#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b66ec0_3 s_1400016d0_33
#define s_145b66e70_0 s_1403c5e10_32
#define s_145b66d10_32 s_1400df830_33
#define s_145b66e70_32 s_141acb700_33
#define s_145b66e90_1 s_140040480_32
#define s_145b66e90_32 s_141316530_40
#define s_145b66ec0_33 s_140057810_32
#define s_145b66f70_2 s_14048a690_39
#define s_145b66f70_32 s_1402da0c0_46
#define s_141acb730_2 s_140937c20_0
#define s_14546b690_1 s_1400016d0_33

struct s_145b66ec0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b66ec0_32) == 32, "");
#define s_145b66d10_0 class_1463b0020
#define s_145b66f70_0 class_1463cbe40

struct class_1463b0020;
struct s_140937c20_0;
struct s_1400016d0_33;
struct s_1403c5e10_32;
struct s_140040480_32;
struct s_1400016d0_33;
#define s_145b66f70_0 class_1463cbe40
struct class_1463cbe40;
struct s_14048a690_39;

void sub_145b66d10(struct class_1463b0020 *a1, struct s_14546b690_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint16_t a7);
uint64_t sub_145b66e70(struct s_145b66e70_0 *a1);
uint64_t sub_145b66e90(struct s_141acb730_2 *a1, struct s_145b66e90_1 *a2);
void *sub_145b66ec0(void *a1, struct s_141acb730_2 *a2, struct s_145b66e90_1 *a3, struct s_145b66ec0_3 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_145b66f60(void *a1, uint64_t a2);
void sub_145b66f70(struct s_145b66f70_0 *a1, struct s_14546b690_1 *a2, struct s_145b66f70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint16_t a9);

#ifdef __cplusplus
}
#endif
