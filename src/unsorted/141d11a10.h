#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d11a10_3 s_140164db0_1

#define FD_SLOTS_class_1461e07f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461e07f0_vtbl { FD_SLOTS_class_1461e07f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e07f0_vtbl) == 16, "");
#define FD_FIELDS_class_1461e07f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint64_t f0x14_64; \
            uint16_t f0x1c_16; \
            uint8_t _pad_0x1e[2]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_1461e07f0 { union { struct class_1461e07f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e07f0 
#ifdef __cplusplus
int8_t sub_141d11c20(struct class_1461ecdb0 *a2, struct class_1461e07f0 *a3); struct class_1461e07f0 * ctor(); struct class_1461e07f0 * vf0(uint32_t a2); void sub_142493cc0(); void sub_145a92a70(void *a2, struct class_1461e07f0 *a3, struct s_140164db0_1 *a4, uint64_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e07f0) == 128, "");
#define s_141d11c20_0 class_146197d60
#define s_141d11c20_1 class_1461ecdb0

struct class_1461e07f0;
struct s_140164db0_1;
#define s_141d11c20_1 class_1461ecdb0
struct class_1461ecdb0;

extern const uint8_t g_1461e07f0[];

void *sub_141d11a10(uint32_t a1, uint64_t a2, struct class_1461e07f0 *a3, struct s_141d11a10_3 *a4, uint32_t a5);
uint64_t sub_141d11ac0(uint32_t a1, uint32_t a2, uint64_t a3, struct class_1461e07f0 *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
