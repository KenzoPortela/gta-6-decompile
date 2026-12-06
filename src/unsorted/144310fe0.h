#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d3a30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465d3a30_vtbl { FD_SLOTS_class_1465d3a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3a30_vtbl) == 56, "");
#define FD_FIELDS_class_1465d3a30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d3a30 { union { struct class_1465d3a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d3a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3a30) == 16, "");

struct class_1465d3a30;

extern const uint8_t g_1465d3a30[];

struct class_1465d3a30 *sub_144310fe0(void);

#ifdef __cplusplus
}
#endif
