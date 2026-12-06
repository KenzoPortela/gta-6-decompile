#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7aa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d7aa0_vtbl { FD_SLOTS_class_1463d7aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7aa0_vtbl) == 32, "");
#define FD_FIELDS_class_1463d7aa0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1463d7aa0 { union { struct class_1463d7aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7aa0) == 32, "");

struct class_1463d7aa0;

extern const uint8_t g_1463d7aa0[];

struct class_1463d7aa0 *sub_142003c30(void);

#ifdef __cplusplus
}
#endif
