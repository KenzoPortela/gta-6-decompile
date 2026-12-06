#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d6df0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d6df0_vtbl { FD_SLOTS_class_1465d6df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6df0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d6df0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465d6df0 { union { struct class_1465d6df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d6df0 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d6df0) == 24, "");

struct class_1465d6df0;

extern const uint8_t g_1465d6df0[];

struct class_1465d6df0 *sub_1442daa60(void);

#ifdef __cplusplus
}
#endif
