#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625c90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625c90_vtbl { FD_SLOTS_class_146625c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625c90_vtbl) == 48, "");
#define FD_FIELDS_class_146625c90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146625c90 { union { struct class_146625c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625c90 
#ifdef __cplusplus
uint64_t vf4(struct s_1400ff240_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625c90) == 16, "");

struct class_146625c90;

extern const uint8_t g_146625c90[];

struct class_146625c90 *sub_1436cd8a0(void);

#ifdef __cplusplus
}
#endif
