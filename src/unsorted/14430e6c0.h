#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d3d00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d3d00_vtbl { FD_SLOTS_class_1465d3d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3d00_vtbl) == 24, "");
#define FD_FIELDS_class_1465d3d00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d3d00 { union { struct class_1465d3d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d3d00 
#ifdef __cplusplus
void * vf1(void *a2, struct s_1408064a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3d00) == 16, "");

struct class_1465d3d00;

extern const uint8_t g_1465d3d00[];

struct class_1465d3d00 *sub_14430e6c0(void);

#ifdef __cplusplus
}
#endif
