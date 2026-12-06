#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14640b140 \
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
struct class_14640b140_vtbl { FD_SLOTS_class_14640b140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640b140_vtbl) == 88, "");
#define FD_FIELDS_class_14640b140 \
    uint8_t _pad_0x8[128];
struct class_14640b140 { union { struct class_14640b140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640b140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640b140) == 136, "");

struct class_14640b140;

extern const uint8_t g_14640b140[];

struct class_14640b140 *sub_143410250(void);

#ifdef __cplusplus
}
#endif
