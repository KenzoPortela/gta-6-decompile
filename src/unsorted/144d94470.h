#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b470 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14674b470_vtbl { FD_SLOTS_class_14674b470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b470_vtbl) == 16, "");
#define FD_FIELDS_class_14674b470 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint64_t f0x1c_64; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[42]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_14674b470 { union { struct class_14674b470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b470 
#ifdef __cplusplus
struct class_14674b470 * ctor(); struct class_14674b470 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b470) == 56, "");

struct class_14674b470;

extern const uint8_t g_14674b470[];

struct class_14674b470 *sub_144d94470(void);
void sub_144d944a0(uint64_t a1, struct class_14674b470 *a2);

#ifdef __cplusplus
}
#endif
