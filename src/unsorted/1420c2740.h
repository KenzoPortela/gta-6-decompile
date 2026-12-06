#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c2740_32 s_140001440_32

#define FD_SLOTS_class_1465c9d60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9d60_vtbl { FD_SLOTS_class_1465c9d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9d60_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9d60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1465c9d60 { union { struct class_1465c9d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9d60 
#ifdef __cplusplus
struct class_1465c9d60 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9d60) == 32, "");

struct class_1465c9d60;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
