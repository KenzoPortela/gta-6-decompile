#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eb320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462eb320_vtbl { FD_SLOTS_class_1462eb320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb320_vtbl) == 24, "");
#define FD_FIELDS_class_1462eb320 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1462eb320 { union { struct class_1462eb320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb320 
#ifdef __cplusplus
void * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb320) == 16, "");

struct class_1462eb320;

extern const uint8_t g_1462eb320[];

struct class_1462eb320 *sub_14277c6e0(void);
void sub_14277c710(uint64_t a1, struct class_1462eb320 *a2);

#ifdef __cplusplus
}
#endif
