#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146612a10 \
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
struct class_146612a10_vtbl { FD_SLOTS_class_146612a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146612a10_vtbl) == 88, "");
#define FD_FIELDS_class_146612a10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint32_t f0x34_32; \
    uint8_t _pad_0x38[8];
struct class_146612a10 { union { struct class_146612a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146612a10 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146612a10) == 64, "");

struct class_146612a10;

extern const uint8_t g_146612a10[];

struct class_146612a10 *sub_144406bb0(void);

#ifdef __cplusplus
}
#endif
