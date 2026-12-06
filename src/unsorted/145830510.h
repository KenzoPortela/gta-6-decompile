#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14637ff20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637ff20_vtbl { FD_SLOTS_class_14637ff20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff20_vtbl) == 32, "");
#define FD_FIELDS_class_14637ff20 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_14637ff20 { union { struct class_14637ff20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ff20 
#ifdef __cplusplus
struct class_14637ff20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff20) == 20, "");

struct class_14637ff20;
struct class_14637ff40;

extern const uint8_t g_14637ff20[];
extern const uint8_t g_14637ff40[];

struct class_14637ff40 *sub_145830510(void);

#ifdef __cplusplus
}
#endif
