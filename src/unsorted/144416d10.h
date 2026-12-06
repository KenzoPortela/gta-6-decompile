#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660bc90 \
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
struct class_14660bc90_vtbl { FD_SLOTS_class_14660bc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660bc90_vtbl) == 88, "");
#define FD_FIELDS_class_14660bc90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t f0x22_8; \
    uint8_t f0x23_8; \
    uint8_t _pad_0x24[4];
struct class_14660bc90 { union { struct class_14660bc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660bc90 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660bc90) == 40, "");

struct class_14660bc90;

extern const uint8_t g_14660bc90[];

struct class_14660bc90 *sub_144416d10(void);
void sub_144416d50(uint64_t a1, struct class_14660bc90 *a2);

#ifdef __cplusplus
}
#endif
