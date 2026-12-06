#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f4a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14653f4a8_vtbl { FD_SLOTS_class_14653f4a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f4a8_vtbl) == 16, "");
#define FD_FIELDS_class_14653f4a8 \
    uint64_t f0x8_64;
struct class_14653f4a8 { union { struct class_14653f4a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f4a8 
#ifdef __cplusplus
struct class_14653f4a8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f4a8) == 16, "");

struct class_14653f4a8;

extern const uint8_t g_14653f4a8[];

struct class_14653f4a8 *sub_141935170(void);

#ifdef __cplusplus
}
#endif
