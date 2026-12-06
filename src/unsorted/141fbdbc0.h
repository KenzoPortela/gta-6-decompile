#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146319d20 \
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
struct class_146319d20_vtbl { FD_SLOTS_class_146319d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319d20_vtbl) == 176, "");
#define FD_FIELDS_class_146319d20 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146319d20 { union { struct class_146319d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319d20 
#ifdef __cplusplus
int8_t vf7(uint64_t a2); int8_t vf8(uint64_t a2); uint64_t vf9(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319d20) == 16, "");

struct class_146319d20;

extern const uint8_t g_146319d20[];

struct class_146319d20 *sub_141fbdbc0(void);

#ifdef __cplusplus
}
#endif
