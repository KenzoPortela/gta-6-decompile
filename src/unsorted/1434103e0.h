#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14640afc0 \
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
struct class_14640afc0_vtbl { FD_SLOTS_class_14640afc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640afc0_vtbl) == 88, "");
#define FD_FIELDS_class_14640afc0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[28];
struct class_14640afc0 { union { struct class_14640afc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640afc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640afc0) == 48, "");

struct class_14640afc0;

extern const uint8_t g_14640afc0[];

struct class_14640afc0 *sub_1434103e0(void);

#ifdef __cplusplus
}
#endif
