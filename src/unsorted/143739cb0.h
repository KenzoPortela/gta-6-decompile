#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed330_vtbl { FD_SLOTS_class_1464ed330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed330_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed330 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_1464ed330 { union { struct class_1464ed330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed330 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed330) == 16, "");

struct class_1464ed330;

extern const uint8_t g_1464ed330[];

struct class_1464ed330 *sub_143739cb0(void);
void sub_143739ce0(uint64_t a1, struct class_1464ed330 *a2);

#ifdef __cplusplus
}
#endif
