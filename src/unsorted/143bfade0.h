#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfade0_0 s_1407f8fb0_32
#define s_143bfae40_1 s_1400554e0_0
#define s_143bfaf10_0 s_14055fa30_33
#define s_143bfaf10_32 s_140a25a10_32
#define s_143bfb250_0 s_14055fa30_33
#define s_143bfb2c0_0 s_140003fc0_0
#define s_143bfb2c0_32 s_140a25a10_32
#define s_143bfb690_32 s_14003eee0_32
#define s_143bfb6f0_3 s_1400525e0_33

#define FD_SLOTS_class_146535f90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_146535f90_vtbl { FD_SLOTS_class_146535f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535f90_vtbl) == 24, "");
#define FD_FIELDS_class_146535f90 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_146535f90 { union { struct class_146535f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535f90 
#ifdef __cplusplus
struct class_146535f90 * deleting_dtor(uint64_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535f90) == 64, "");
struct s_143bfb6f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[276];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[385];
    uint8_t f0x2c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfb6f0_0) == 706, "");
#define s_143bfb5c0_32 class_146628a10

struct class_146535860;
struct class_146535f90;
struct s_1407f8fb0_32;
struct s_1400554e0_0;
struct s_14055fa30_33;
struct s_14055fa30_33;
struct s_140003fc0_0;
struct s_143bfb6f0_0;
struct s_1400525e0_33;

int8_t sub_143bfade0(struct s_143bfade0_0 *a1);
int8_t sub_143bfae40(uint32_t a1, struct s_143bfae40_1 *a2, uint32_t a3);
void sub_143bfaf10(struct s_143bfaf10_0 *a1, uint32_t a2);
void sub_143bfb250(struct s_143bfb250_0 *a1);
void sub_143bfb2c0(struct s_143bfb2c0_0 *a1, uint32_t a2);
uint64_t sub_143bfb690(void *a1, uint64_t a2, uint32_t a3);
void sub_143bfb6f0(struct s_143bfb6f0_0 *a1, uint32_t a2, uint32_t a3, struct s_143bfb6f0_3 *a4);

#ifdef __cplusplus
}
#endif
