#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5590 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d5590_vtbl { FD_SLOTS_class_1463d5590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5590_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5590 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463d5590 { union { struct class_1463d5590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5590 
#ifdef __cplusplus
struct class_1463d5590 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5590) == 40, "");

struct class_1463d5590;

extern const uint8_t g_1463d5590[];

struct class_1463d5590 *sub_1431c4cc0(void);

#ifdef __cplusplus
}
#endif
