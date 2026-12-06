#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559a70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559a70_vtbl { FD_SLOTS_class_146559a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559a70_vtbl) == 32, "");
#define FD_FIELDS_class_146559a70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146559a70 { union { struct class_146559a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559a70 
#ifdef __cplusplus
struct class_146559a70 * ctor(); struct class_146559a70 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559a70) == 16, "");

struct class_146559a70;
struct class_14659e650;

extern const uint8_t g_146559a70[];

struct class_146559a70 *sub_143e26db0(void);
void sub_143e26de0(uint64_t a1, struct class_146559a70 *a2);
struct class_14659e650 *class_146559a70__vf1(void);

#ifdef __cplusplus
}
#endif
