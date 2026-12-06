#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a9110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461a9110_vtbl { FD_SLOTS_class_1461a9110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9110_vtbl) == 80, "");
#define FD_FIELDS_class_1461a9110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint64_t f0xc_64; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[4]; \
            uint16_t f0x18_16; \
        }; \
    };
struct class_1461a9110 { union { struct class_1461a9110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9110 
#ifdef __cplusplus
int8_t sub_142301020(uint32_t a2, uint32_t a3); int8_t vf4(void *a2); int8_t vf6(void *a2); struct class_1461a9110 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9110) == 32, "");

struct class_1461a9110;

extern const uint8_t g_1461a9110[];

struct class_1461a9110 *sub_142300f40(void);
void sub_142300f70(uint64_t a1, struct class_1461a9110 *a2);

#ifdef __cplusplus
}
#endif
