#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1c80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1c80_vtbl { FD_SLOTS_class_1466a1c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1c80_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1c80 \
    union { uint64_t f0x8_64; struct class_1466a1c50 *f0x8_p; }; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1466a1c80 { union { struct class_1466a1c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1c80 
#ifdef __cplusplus
int8_t vf3(uint32_t a2); struct class_1466a1c80 * deleting_dtor(uint32_t a2); void sub_14494d920(uint64_t a2); void vf4(struct s_14494ce00_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1c80) == 56, "");

struct class_14659e650;
struct class_1466a1c50;
struct class_1466a1c80;

extern const uint8_t g_1466a1c80[];
extern uint64_t g_146db4d30;

struct class_14659e650 *class_1466a1c50__vf5(void);

#ifdef __cplusplus
}
#endif
