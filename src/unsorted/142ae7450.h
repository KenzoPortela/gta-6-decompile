#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323740_vtbl { FD_SLOTS_class_146323740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323740_vtbl) == 48, "");
#define FD_FIELDS_class_146323740 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_146323740 { union { struct class_146323740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323740 
#ifdef __cplusplus
struct class_146323740 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323740) == 16, "");

struct class_146323740;

struct class_146323740 *sub_142ae7450(void);

#ifdef __cplusplus
}
#endif
