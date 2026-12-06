#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c6090 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c6090_vtbl { FD_SLOTS_class_1465c6090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6090_vtbl) == 56, "");
#define FD_FIELDS_class_1465c6090 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_1465c6090 { union { struct class_1465c6090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6090 
#ifdef __cplusplus
struct class_1465c6090 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6090) == 24, "");

struct class_1465c6090;

struct class_1465c6090 *sub_144311a10(void);

#ifdef __cplusplus
}
#endif
