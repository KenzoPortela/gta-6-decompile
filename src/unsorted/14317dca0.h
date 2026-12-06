#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cf080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463cf080_vtbl { FD_SLOTS_class_1463cf080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf080_vtbl) == 32, "");
#define FD_FIELDS_class_1463cf080 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463cf080 { union { struct class_1463cf080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf080 
#ifdef __cplusplus
struct class_1463cf080 * ctor(); struct class_1463cf080 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf080) == 16, "");

struct class_1463cf080;

struct class_1463cf080 *sub_14317dca0(void);

#ifdef __cplusplus
}
#endif
