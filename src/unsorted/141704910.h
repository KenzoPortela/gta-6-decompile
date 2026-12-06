#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4260 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b4260_vtbl { FD_SLOTS_class_1463b4260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4260_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4260 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[24]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[76];
struct class_1463b4260 { union { struct class_1463b4260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4260 
#ifdef __cplusplus
struct class_1463b4260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4260) == 128, "");

struct class_1463b4260;

extern const uint8_t g_1463b4260[];

struct class_1463b4260 *sub_141704910(void);

#ifdef __cplusplus
}
#endif
