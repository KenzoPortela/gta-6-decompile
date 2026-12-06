#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323440 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323440_vtbl { FD_SLOTS_class_146323440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323440_vtbl) == 48, "");
#define FD_FIELDS_class_146323440 \
    uint8_t _pad_0x8[64]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[16]; \
    uint64_t f0x5c_64; \
    uint8_t _pad_0x64[4];
struct class_146323440 { union { struct class_146323440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323440 
#ifdef __cplusplus
struct class_146323440 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323440) == 104, "");

struct class_146323440;

struct class_146323440 *sub_142ae8970(void);

#ifdef __cplusplus
}
#endif
