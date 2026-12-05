#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0bf10_32 s_140001550_32
#define s_141b0bf10_34 s_140003a10_33
#define s_141b0bf10_35 s_140004ce0_1

#define FD_SLOTS_class_1463239e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463239e0_vtbl { FD_SLOTS_class_1463239e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463239e0_vtbl) == 48, "");
#define FD_FIELDS_class_1463239e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463239e0 { union { struct class_1463239e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463239e0 
#ifdef __cplusplus
struct class_1463239e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463239e0) == 16, "");
#define s_141b0bf10_33 class_1463245e0

void sub_141b0bf10(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
