#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465cd060_vtbl { FD_SLOTS_class_1465cd060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd060_vtbl) == 80, "");
#define FD_FIELDS_class_1465cd060 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465cd060 { union { struct class_1465cd060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd060 
#ifdef __cplusplus
int8_t vf9(struct s_1401a3360_32 *a2, uint64_t a3, struct s_140e77940_0 *a4); struct class_1465cd060 * ctor(); void * vf1(void *a2, struct s_14002dec0_36 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd060) == 24, "");

struct class_1465cd060;

extern const uint8_t g_1465cd060[];


#ifdef __cplusplus
}
#endif
