#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bff60 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461bff60_vtbl { FD_SLOTS_class_1461bff60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff60_vtbl) == 16, "");
#define FD_SLOTS_class_1461bff80 FD_SLOTS_class_1461bff60
struct class_1461bff80_vtbl { FD_SLOTS_class_1461bff80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff80_vtbl) == 16, "");
#define FD_FIELDS_class_1461bff60 \
    uint8_t _pad_0x8[48]; \
    uint64_t f0x38_64;
struct class_1461bff60 { union { struct class_1461bff60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bff60 
#ifdef __cplusplus
struct class_1461bff60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff60) == 64, "");
#define FD_FIELDS_class_1461bff80 FD_FIELDS_class_1461bff60 \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint16_t f0x4c_16; \
    uint8_t _pad_0x4e[2];
struct class_1461bff80 { union { struct class_1461bff80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bff80 
#ifdef __cplusplus
struct class_1461bff80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bff80) == 80, "");

struct class_1461bff80;

extern const uint8_t g_1461bff80[];


#ifdef __cplusplus
}
#endif
