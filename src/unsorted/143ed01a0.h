#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f538 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f538_vtbl { FD_SLOTS_class_14655f538 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f538_vtbl) == 16, "");
#define FD_FIELDS_class_14655f538 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14655f538 { union { struct class_14655f538_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f538 
#ifdef __cplusplus
struct class_14655f538 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f538) == 48, "");

struct class_14655f538;
struct class_14659e650;

extern const uint8_t g_14655f538[];
extern uint64_t g_146c6dab8;

struct class_14655f538 *sub_143ed01a0(void);
void sub_143ed01e0(uint64_t a1, struct class_14655f538 *a2);
struct class_14659e650 *class_14655f538__vf1(void);

#ifdef __cplusplus
}
#endif
