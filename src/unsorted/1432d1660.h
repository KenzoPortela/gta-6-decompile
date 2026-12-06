#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e8da0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e8da0_vtbl { FD_SLOTS_class_1463e8da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8da0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e8da0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_1463e8da0 { union { struct class_1463e8da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8da0 
#ifdef __cplusplus
int32_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8da0) == 40, "");

struct class_1463e8da0;

extern const uint8_t g_1463e8da0[];

struct class_1463e8da0 *sub_1432d1660(void);
void sub_1432d16a0(uint64_t a1, struct class_1463e8da0 *a2);

#ifdef __cplusplus
}
#endif
