#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142130a20_32 s_140001550_32
#define s_142130a20_33 s_140003a10_33
#define s_142130a20_34 s_140003fc0_33

#define FD_SLOTS_class_1466a1d10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1d10_vtbl { FD_SLOTS_class_1466a1d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1d10_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1d10 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1466a1d10 { union { struct class_1466a1d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1d10 
#ifdef __cplusplus
struct class_1466a1d10 * vf2(); struct class_1466a1d40 * vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1d10) == 56, "");

struct class_1466a1d10;

extern const uint8_t g_1466a1d10[];

struct class_1466a1d10 *sub_142130a20(void);

#ifdef __cplusplus
}
#endif
