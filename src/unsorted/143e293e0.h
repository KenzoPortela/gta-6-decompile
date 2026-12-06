#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655bb60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655bb60_vtbl { FD_SLOTS_class_14655bb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bb60_vtbl) == 32, "");
#define FD_FIELDS_class_14655bb60 \
    uint8_t _pad_0x8[120];
struct class_14655bb60 { union { struct class_14655bb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bb60 
#ifdef __cplusplus
struct class_14655bb60 * ctor(); struct class_14655bb60 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bb60) == 128, "");

struct class_14655bb60;

struct class_14655bb60 *sub_143e293e0(void);

#ifdef __cplusplus
}
#endif
