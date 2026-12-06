#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fb250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fb250_vtbl { FD_SLOTS_class_1462fb250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb250_vtbl) == 72, "");
#define FD_FIELDS_class_1462fb250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[120000]; \
            uint32_t f0x1d4c8_32; \
            uint8_t f0x1d4cc_8; \
            uint8_t f0x1d4cd_8; \
            uint8_t _pad_0x1d4ce[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120004]; \
            uint16_t f0x1d4cc_16; \
        }; \
    };
struct class_1462fb250 { union { struct class_1462fb250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb250 
#ifdef __cplusplus
int8_t vf2(); struct class_1462fb250 * ctor(); struct class_1462fb250 * ctor_2(uint8_t a2, uint8_t a3); struct class_1462fb250 * vf0(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb250) == 120016, "");

struct class_1462fb250;

extern const uint8_t g_1462fb250[];

struct class_1462fb250 *sub_14287aed0(void);
void sub_14287af00(uint64_t a1, struct class_1462fb250 *a2);

#ifdef __cplusplus
}
#endif
