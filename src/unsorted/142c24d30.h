#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634cd50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14634cd50_vtbl { FD_SLOTS_class_14634cd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cd50_vtbl) == 16, "");
#define FD_FIELDS_class_14634cd50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14634cd50 { union { struct class_14634cd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cd50 
#ifdef __cplusplus
struct class_14634cd50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cd50) == 32, "");

struct class_14634cd50;
struct class_14634cd60;
struct class_14659e650;

extern const uint8_t g_14634cd50[];
extern uint64_t g_1469dcb40;

struct class_14659e650 *class_14634cd50__vf1(void);
struct class_14634cd50 *sub_142c24e20(void);
void sub_142c24e60(uint64_t a1, struct class_14634cd50 *a2);

#ifdef __cplusplus
}
#endif
