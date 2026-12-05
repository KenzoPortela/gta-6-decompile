#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1bc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1bc0_vtbl { FD_SLOTS_class_1466a1bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1bc0_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1bc0 \
    union { uint64_t f0x8_64; struct class_1466a1b90 *f0x8_p; }; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1466a1bc0 { union { struct class_1466a1bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1bc0 
#ifdef __cplusplus
struct class_1466a1bc0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_14494e080_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1bc0) == 40, "");

struct class_14659e650;
struct class_1466a1b90;
struct class_1466a1bc0;

extern const uint8_t g_1466a1bc0[];
extern uint64_t g_146db4c18;

struct class_14659e650 *class_1466a1b90__vf5(void);

#ifdef __cplusplus
}
#endif
