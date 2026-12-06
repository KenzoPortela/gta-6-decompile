#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146607370 \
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
struct class_146607370_vtbl { FD_SLOTS_class_146607370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607370_vtbl) == 88, "");
#define FD_FIELDS_class_146607370 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146607370 { union { struct class_146607370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146607370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607370) == 24, "");

struct class_146607370;

extern const uint8_t g_146607370[];

struct class_146607370 *sub_14441fdf0(void);
void sub_14441fe30(uint64_t a1, struct class_146607370 *a2);

#ifdef __cplusplus
}
#endif
