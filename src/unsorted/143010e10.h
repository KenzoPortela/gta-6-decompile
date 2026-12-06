#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b71b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b71b0_vtbl { FD_SLOTS_class_1463b71b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b71b0_vtbl) == 24, "");
#define FD_FIELDS_class_1463b71b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463b71b0 { union { struct class_1463b71b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b71b0 
#ifdef __cplusplus
int8_t vf1(struct s_140050480_35 *a2); struct class_1463b71b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b71b0) == 16, "");

struct class_1463b71b0;

extern const uint8_t g_1463b71b0[];

struct class_1463b71b0 *sub_143010e10(void);
void sub_143010e40(uint64_t a1, struct class_1463b71b0 *a2);

#ifdef __cplusplus
}
#endif
