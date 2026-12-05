#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a7be0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463a7be0_vtbl { FD_SLOTS_class_1463a7be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7be0_vtbl) == 72, "");
#define FD_FIELDS_class_1463a7be0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463a7be0 { union { struct class_1463a7be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7be0 
#ifdef __cplusplus
struct class_1463a7be0 * deleting_dtor(uint32_t a2); void * vf5(void *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7be0) == 32, "");

struct class_1463a7be0;
struct class_1463a7c30;
struct class_14659e650;

extern const uint8_t g_1463a7be0[];
extern uint64_t g_146a75f68;

struct class_14659e650 *class_1463a7c30__vf8(void);

#ifdef __cplusplus
}
#endif
