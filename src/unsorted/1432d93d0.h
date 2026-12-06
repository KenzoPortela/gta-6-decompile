#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e8620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e8620_vtbl { FD_SLOTS_class_1463e8620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8620_vtbl) == 72, "");
#define FD_FIELDS_class_1463e8620 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1463e8620 { union { struct class_1463e8620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8620 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e8620 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8620) == 48, "");

struct class_1463e8620;

extern const uint8_t g_1463e8620[];

struct class_1463e8620 *sub_1432d93d0(void);
void sub_1432d9410(uint64_t a1, struct class_1463e8620 *a2);

#ifdef __cplusplus
}
#endif
