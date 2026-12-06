#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d0f30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d0f30_vtbl { FD_SLOTS_class_1465d0f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0f30_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0f30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465d0f30 { union { struct class_1465d0f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0f30 
#ifdef __cplusplus
struct class_1465d0f30 * ctor(); uint64_t vf1(struct s_1442af450_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0f30) == 24, "");

struct class_1465d0f30;

extern const uint8_t g_1465d0f30[];

struct class_1465d0f30 *sub_1442af3f0(void);
void sub_1442af420(uint64_t a1, struct class_1465d0f30 *a2);

#ifdef __cplusplus
}
#endif
