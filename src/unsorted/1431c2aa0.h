#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5df0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d5df0_vtbl { FD_SLOTS_class_1463d5df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5df0_vtbl) == 40, "");
#define FD_FIELDS_class_1463d5df0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint16_t f0xd_16; \
    uint8_t _pad_0xf[1];
struct class_1463d5df0 { union { struct class_1463d5df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5df0 
#ifdef __cplusplus
struct class_1463d5df0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5df0) == 16, "");

struct class_1463d5df0;

struct class_1463d5df0 *sub_1431c2aa0(void);

#ifdef __cplusplus
}
#endif
