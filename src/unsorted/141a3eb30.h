#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3eb30_32 s_140001440_32
#define s_141a3ec50_0 s_140001440_32
#define s_141a3ee00_1 s_141a3ec50_0
#define s_141a3ec50_33 s_140003c30_33
#define s_141a3ec90_32 s_14003aff0_32
#define s_141a3ed00_32 s_14000bb80_33
#define s_141a3ed00_33 s_140068c00_35
#define s_141a3ed80_32 s_14000bb80_33
#define s_141a3ed80_33 s_1400ca9a0_35
#define s_141a3ee00_0 s_140001440_32
#define s_141a3ee00_32 s_140001000_32
#define s_141a3ee00_33 s_140001000_32

#define FD_SLOTS_class_146359140 \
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
struct class_146359140_vtbl { FD_SLOTS_class_146359140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359140_vtbl) == 88, "");
#define FD_FIELDS_class_146359140 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146359140 { union { struct class_146359140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359140 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359140) == 24, "");
struct s_141a3ebc0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[760];
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3ebc0_0) == 860, "");
struct s_141a3ec50_32 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3ec50_32) == 4208, "");

struct class_146359140;
struct s_14004dc20_0;
struct s_141a3ebc0_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;

extern const uint8_t g_1461676f8[];
extern uint32_t g_149dc5548;

uint128_t sub_141a3ebc0(struct s_141a3ebc0_0 *a1, struct s_141a3ec50_0 *a2);
void sub_141a3ec50(struct s_141a3ec50_0 *a1);
float sub_141a3ec90(void *a1);
int8_t sub_141a3ecf0(uint32_t a1);
float sub_141a3ed00(void *a1);
float sub_141a3ed80(void *a1);
float sub_141a3ee00(struct s_141a3ee00_0 *a1, struct s_141a3ee00_1 *a2);

#ifdef __cplusplus
}
#endif
