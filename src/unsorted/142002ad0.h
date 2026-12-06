#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142002ad0_16 s_1406e80b0_32

#define FD_SLOTS_class_1463d70a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d70a0_vtbl { FD_SLOTS_class_1463d70a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d70a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d70a0 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint32_t f0x14_32;
struct class_1463d70a0 { union { struct class_1463d70a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d70a0 
#ifdef __cplusplus
struct class_1463d70a0 * ctor(); struct s_1406e80b0_32 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d70a0) == 24, "");

struct class_1463d70a0;
struct s_1406e80b0_32;


#ifdef __cplusplus
}
#endif
