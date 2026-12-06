#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eb3c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462eb3c0_vtbl { FD_SLOTS_class_1462eb3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb3c0_vtbl) == 24, "");
#define FD_FIELDS_class_1462eb3c0 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[172];
struct class_1462eb3c0 { union { struct class_1462eb3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb3c0 
#ifdef __cplusplus
struct class_1462eb3c0 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb3c0) == 208, "");

struct class_1462eb3c0;

extern const uint8_t g_1462eb3c0[];

struct class_1462eb3c0 *sub_14277c360(void);
void sub_14277c3a0(uint64_t a1, struct class_1462eb3c0 *a2);

#ifdef __cplusplus
}
#endif
