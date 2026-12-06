#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660d3d0 \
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
struct class_14660d3d0_vtbl { FD_SLOTS_class_14660d3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660d3d0_vtbl) == 88, "");
#define FD_FIELDS_class_14660d3d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14660d3d0 { union { struct class_14660d3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660d3d0 
#ifdef __cplusplus
struct class_14660d3d0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_140001140_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660d3d0) == 32, "");

struct class_14660d3d0;

extern const uint8_t g_14660d3d0[];

struct class_14660d3d0 *sub_144413070(void);
void sub_1444130b0(uint64_t a1, struct class_14660d3d0 *a2);

#ifdef __cplusplus
}
#endif
