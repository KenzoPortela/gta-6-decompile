#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145814130_32 s_1400f1680_0
#define s_145814190_0 s_1400f1680_0
#define s_145814190_32 s_14007d850_1

#define FD_SLOTS_class_1461cd3f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1461cd3f0_vtbl { FD_SLOTS_class_1461cd3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd3f0_vtbl) == 112, "");
#define FD_FIELDS_class_1461cd3f0 \
    uint64_t f0x8_64;
struct class_1461cd3f0 { union { struct class_1461cd3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd3f0 
#ifdef __cplusplus
int8_t vf5(); struct class_1461cd3f0 * ctor(uint64_t a2); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd3f0) == 16, "");
struct s_145814130_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145814130_33) == 40, "");

struct class_1461cd3f0;
struct s_1400f1680_0;

void sub_145814190(struct s_145814190_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
