#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e1210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e1210_vtbl { FD_SLOTS_class_1463e1210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1210_vtbl) == 96, "");
#define FD_FIELDS_class_1463e1210 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1463e1210 { union { struct class_1463e1210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1210 
#ifdef __cplusplus
struct class_1463e1210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1210) == 32, "");

struct class_1463e1210;

extern const uint8_t g_1463e1210[];

struct class_1463e1210 *sub_1432e00d0(void);
void sub_1432e0100(uint64_t a1, struct class_1463e1210 *a2);

#ifdef __cplusplus
}
#endif
