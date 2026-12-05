#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a02650_0 s_1406817a0_32
#define s_141a02650_32 s_140001440_34
#define s_141a02650_33 s_140004ce0_1

#define FD_SLOTS_class_146355fc0 \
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
struct class_146355fc0_vtbl { FD_SLOTS_class_146355fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146355fc0_vtbl) == 88, "");
#define FD_FIELDS_class_146355fc0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146355fc0 { union { struct class_146355fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146355fc0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146355fc0) == 24, "");

struct class_146355fc0;
struct s_14004dc20_0;
struct s_1406817a0_32;

extern uint32_t g_149dc54c4;

int8_t sub_141a02650(struct s_141a02650_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
