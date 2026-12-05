#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ecdb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecdb0_vtbl { FD_SLOTS_class_1464ecdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecdb0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecdb0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1464ecdb0 { union { struct class_1464ecdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecdb0 
#ifdef __cplusplus
int32_t vf1(struct s_14002dec0_36 *a2, void *a3); struct class_1464ecdb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecdb0) == 32, "");

struct class_1464ecdb0;

extern const uint8_t g_1464ecdb0[];


#ifdef __cplusplus
}
#endif
