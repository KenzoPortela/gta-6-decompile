#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461adca0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461adca0_vtbl { FD_SLOTS_class_1461adca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adca0_vtbl) == 24, "");
#define FD_FIELDS_class_1461adca0 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1461adca0 { union { struct class_1461adca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adca0 
#ifdef __cplusplus
struct class_1461adca0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adca0) == 64, "");

struct class_1461adca0;

struct class_1461adca0 *sub_14225b760(struct class_1461adca0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
