#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b46600_33 s_14052f920_1
#define s_141b46600_1 s_14052fe70_1
#define s_141b46600_32 s_14052fe70_33
#define s_140594c10_0 s_14052fd40_0

#define FD_SLOTS_class_146319a00 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146319a00_vtbl { FD_SLOTS_class_146319a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319a00_vtbl) == 176, "");
#define FD_FIELDS_class_146319a00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146319a00 { union { struct class_146319a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319a00 
#ifdef __cplusplus
int32_t vf14(struct s_14052fe70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319a00) == 16, "");

struct class_146319a00;
struct s_14052fd40_0;
struct s_14052fe70_1;

extern const uint8_t g_1461afe90[];

int8_t sub_141b46760(struct s_140594c10_0 *a1);

#ifdef __cplusplus
}
#endif
