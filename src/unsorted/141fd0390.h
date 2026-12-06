#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634cd80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14634cd80_vtbl { FD_SLOTS_class_14634cd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cd80_vtbl) == 48, "");
#define FD_FIELDS_class_14634cd80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14634cd80 { union { struct class_14634cd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cd80 
#ifdef __cplusplus
uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cd80) == 32, "");

struct class_14634cd80;

extern const uint8_t g_14634cd80[];

struct class_14634cd80 *sub_141fd0390(void);

#ifdef __cplusplus
}
#endif
