#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466309c0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466309c0_vtbl { FD_SLOTS_class_1466309c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466309c0_vtbl) == 16, "");
#define FD_FIELDS_class_1466309c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_1466309c0 { union { struct class_1466309c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466309c0 
#ifdef __cplusplus
int8_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466309c0) == 13, "");

struct class_1466309c0;


#ifdef __cplusplus
}
#endif
