#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d21f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465d21f0_vtbl { FD_SLOTS_class_1465d21f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d21f0_vtbl) == 40, "");
#define FD_FIELDS_class_1465d21f0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[20]; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[32];
struct class_1465d21f0 { union { struct class_1465d21f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d21f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d21f0) == 72, "");

struct class_1465d21f0;

extern const uint8_t g_1465d21f0[];

struct class_1465d21f0 *sub_1431c6390(void);

#ifdef __cplusplus
}
#endif
