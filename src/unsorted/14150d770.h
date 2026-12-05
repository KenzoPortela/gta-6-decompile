#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150d770_32 s_140214df0_32
#define s_14150dc60_32 s_140214df0_32
#define s_14150d9c0_32 s_14150d770_34
#define s_14150db70_0 s_14150d770_34
#define s_14150dc60_34 s_14150d770_34
#define s_14150d770_35 s_140001440_32
#define s_14150d770_36 s_14003d350_38
#define s_14150d9c0_33 s_140001440_32
#define s_14150db70_32 s_140001440_32
#define s_14150dbd0_0 s_14029c7e0_0
#define s_14150dc60_33 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_146478d00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146478d00_vtbl { FD_SLOTS_class_146478d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478d00_vtbl) == 88, "");
#define FD_FIELDS_class_146478d00 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_146478d00 { union { struct class_146478d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478d00 
#ifdef __cplusplus
float sub_14150d9c0(void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6); int8_t vf5(); uint64_t sub_14150dc60(void *a2, void *a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478d00) == 24, "");
struct s_14150d770_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d770_34) == 47, "");
#define s_14150d770_33 class_1462e6510
#define s_14150dc60_35 class_1462e6510
#define s_14150d9c0_0 class_146478d00
#define s_14150dc60_0 class_146478d00

struct class_146478d00;
struct s_14150d770_34;
struct s_14029c7e0_0;
struct s_140214df0_32;

void sub_14150db70(struct s_14150db70_0 *a1, struct s_144db7a60_0 *a2, void *a3, void *a4, uint64_t a5);
void sub_14150dbd0(struct s_14150dbd0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
