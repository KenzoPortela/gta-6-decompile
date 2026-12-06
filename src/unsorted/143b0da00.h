#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0da00_0 s_140a5e540_46

#define FD_SLOTS_class_146528ea0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528ea0_vtbl { FD_SLOTS_class_146528ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528ea0_vtbl) == 32, "");
#define FD_FIELDS_class_146528ea0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[56]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint64_t f0x5c_64; \
            uint32_t f0x64_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint64_t f0x50_64; \
            uint8_t _pad1_0x58[8]; \
            uint16_t f0x60_16; \
            uint8_t _pad1_0x62[5]; \
            uint8_t f0x67_8; \
        }; \
    };
struct class_146528ea0 { union { struct class_146528ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528ea0 
#ifdef __cplusplus
int32_t vf1(); struct class_146528ea0 * ctor(); struct class_146528ea0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528ea0) == 104, "");

struct class_146528ea0;
struct s_140a5e540_46;

extern const uint8_t g_146528ea0[];
extern const uint8_t g_146528ec0[];

struct s_143b0da00_0 *sub_143b0da00(struct s_143b0da00_0 *a1);

#ifdef __cplusplus
}
#endif
