#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652d440 \
    fn_t vf0_deleting_dtor; \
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
struct class_14652d440_vtbl { FD_SLOTS_class_14652d440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d440_vtbl) == 88, "");
#define FD_FIELDS_class_14652d440 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16];
struct class_14652d440 { union { struct class_14652d440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d440 
#ifdef __cplusplus
int32_t vf4(struct s_1400095e0_32 *a2); struct class_14652d440 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d440) == 40, "");

struct class_14652d440;

extern const uint8_t g_14652d440[];

struct class_14652d440 *sub_142078fe0(void);

#ifdef __cplusplus
}
#endif
