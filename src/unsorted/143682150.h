#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484580 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146484580_vtbl { FD_SLOTS_class_146484580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484580_vtbl) == 40, "");
#define FD_FIELDS_class_146484580 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[20]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146484580 { union { struct class_146484580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484580 
#ifdef __cplusplus
struct class_146484580 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484580) == 48, "");

struct class_146484580;

extern const uint8_t g_146484580[];

struct class_146484580 *sub_143682150(void);

#ifdef __cplusplus
}
#endif
