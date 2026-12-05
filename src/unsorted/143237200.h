#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141cb41e0.h"

#define FD_SLOTS_class_1465aede0 FD_SLOTS_class_1465ae2f0
struct class_1465aede0_vtbl { FD_SLOTS_class_1465aede0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aede0_vtbl) == 304, "");
#define FD_FIELDS_class_1465aede0 FD_FIELDS_class_1465ae2f0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x410_32; float f0x410_f32; }; \
            union { uint32_t f0x414_32; float f0x414_f32; }; \
            uint8_t _pad_0x418[72]; \
            union { uint32_t f0x460_32; float f0x460_f32; }; \
            union { uint32_t f0x464_32; float f0x464_f32; }; \
            uint8_t _pad_0x468[72]; \
            union { uint32_t f0x4b0_32; float f0x4b0_f32; }; \
            union { uint32_t f0x4b4_32; float f0x4b4_f32; }; \
            uint8_t _pad_0x4b8[36]; \
            union { uint32_t f0x4dc_32; float f0x4dc_f32; }; \
            uint8_t _pad_0x4e0[88]; \
            uint32_t f0x538_32; \
            uint32_t f0x53c_32; \
            uint32_t f0x540_32; \
            union { uint32_t f0x544_32; float f0x544_f32; }; \
            union { uint32_t f0x548_32; float f0x548_f32; }; \
            union { uint32_t f0x54c_32; float f0x54c_f32; }; \
            uint32_t f0x550_32; \
            union { uint32_t f0x554_32; float f0x554_f32; }; \
            union { uint32_t f0x558_32; float f0x558_f32; }; \
            uint8_t f0x55c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[324]; \
            uint64_t f0x554_64; \
        }; \
    };
struct class_1465aede0 { union { struct class_1465aede0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aede0 
#ifdef __cplusplus
int8_t vf23(); struct class_1465aede0 * ctor(struct s_141c80690_1 *a2); uint64_t vf28(); void vf36();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aede0) == 1373, "");
#define s_143237200_32 class_146628a10

struct s_141c80690_1;

uint64_t class_1463db0c0__vf1(uint64_t a1, struct s_141c80690_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
