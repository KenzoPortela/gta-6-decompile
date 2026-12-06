#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668f8d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668f8d8_vtbl { FD_SLOTS_class_14668f8d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8d8_vtbl) == 16, "");
#define FD_FIELDS_class_14668f8d8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint64_t f0xc_64; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[11]; \
            uint32_t f0x13_32; \
        }; \
    };
struct class_14668f8d8 { union { struct class_14668f8d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f8d8 
#ifdef __cplusplus
struct class_14668f8d8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8d8) == 24, "");

struct class_14668f8d8;

extern const uint8_t g_14668f8d8[];

struct class_14668f8d8 *sub_1448ca3f0(void);
void sub_1448ca420(uint64_t a1, struct class_14668f8d8 *a2);

#ifdef __cplusplus
}
#endif
