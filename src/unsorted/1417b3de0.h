#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146623370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5_deleting_dtor;
struct class_146623370_vtbl { FD_SLOTS_class_146623370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623370_vtbl) == 48, "");
#define FD_FIELDS_class_146623370 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_146623370 { union { struct class_146623370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623370 
#ifdef __cplusplus
int32_t sub_1444a5f70(void *a2, uint64_t a3); int32_t vf2(uint64_t a2); int32_t vf3(uint64_t a2, uint32_t a3, void *a4); struct class_146623370 * ctor(uint16_t a2); struct class_146623370 * deleting_dtor(uint32_t a2); void vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623370) == 80, "");

struct class_1466233a0;

extern const uint8_t g_1466233a0[];
extern const uint8_t g_1466233d0[];

uint64_t sub_1417b3de0(uint16_t a1, uint32_t a2);
int8_t sub_1417b3e80(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
