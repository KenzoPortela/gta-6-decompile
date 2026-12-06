#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634ac80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14634ac80_vtbl { FD_SLOTS_class_14634ac80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ac80_vtbl) == 64, "");
#define FD_FIELDS_class_14634ac80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14634ac80 { union { struct class_14634ac80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ac80 
#ifdef __cplusplus
struct class_14634ac80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ac80) == 16, "");

struct class_14634ac80;

struct class_14634ac80 *sub_142c1dda0(void);

#ifdef __cplusplus
}
#endif
