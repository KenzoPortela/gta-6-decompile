#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146397260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146397260_vtbl { FD_SLOTS_class_146397260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397260_vtbl) == 32, "");
#define FD_FIELDS_class_146397260 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[52]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_146397260 { union { struct class_146397260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397260 
#ifdef __cplusplus
int8_t vf2(struct s_1408f87b0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397260) == 104, "");

struct class_146397260;

extern const uint8_t g_146397260[];

struct class_146397260 *sub_14288d450(void);

#ifdef __cplusplus
}
#endif
