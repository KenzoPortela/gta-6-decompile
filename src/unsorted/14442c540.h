#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146600dd0 \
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
struct class_146600dd0_vtbl { FD_SLOTS_class_146600dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146600dd0_vtbl) == 88, "");
#define FD_FIELDS_class_146600dd0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t _pad_0x2a[6];
struct class_146600dd0 { union { struct class_146600dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146600dd0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146600dd0) == 48, "");

struct class_146600dd0;

extern const uint8_t g_146600dd0[];

struct class_146600dd0 *sub_14442c540(void);
void sub_14442c580(uint64_t a1, struct class_146600dd0 *a2);

#ifdef __cplusplus
}
#endif
