#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e56e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463e56e0_vtbl { FD_SLOTS_class_1463e56e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e56e0_vtbl) == 48, "");
#define FD_FIELDS_class_1463e56e0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[40];
struct class_1463e56e0 { union { struct class_1463e56e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e56e0 
#ifdef __cplusplus
float vf2(); struct class_1463e56e0 * ctor(); void * vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e56e0) == 80, "");

struct class_1463e56e0;

extern const uint8_t g_1463e56e0[];

struct class_1463e56e0 *sub_1432c4060(void);
void sub_1432c4090(uint64_t a1, struct class_1463e56e0 *a2);

#ifdef __cplusplus
}
#endif
