#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1402ee070.h"

#define FD_SLOTS_class_1465b1fd0 FD_SLOTS_class_1465addd0
struct class_1465b1fd0_vtbl { FD_SLOTS_class_1465b1fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1fd0_vtbl) == 272, "");
#define FD_FIELDS_class_1465b1fd0 FD_FIELDS_class_1465addd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x410[8]; \
            uint64_t f0x418_64;  \
            uint8_t _pad_0x420[32]; \
            uint64_t f0x440_64;  \
            uint8_t _pad_0x448[32]; \
            uint64_t f0x468_64;  \
            uint8_t _pad_0x470[32]; \
            uint64_t f0x490_64;  \
            uint8_t _pad_0x498[32]; \
            uint64_t f0x4b8_64;  \
            uint8_t _pad_0x4c0[32]; \
            uint64_t f0x4e0_64;  \
            uint8_t _pad_0x4e8[32]; \
            uint64_t f0x508_64;  \
            uint8_t _pad_0x510[32]; \
            uint64_t f0x530_64; \
            uint32_t f0x538_32; \
            uint8_t _pad_0x53c[4]; \
            uint64_t f0x540_64;  \
            uint8_t _pad_0x548[152]; \
            union { uint32_t f0x5e0_32; float f0x5e0_f32; }; \
            union { uint32_t f0x5e4_32; float f0x5e4_f32; }; \
            union { uint32_t f0x5e8_32; float f0x5e8_f32; }; \
            uint8_t _pad_0x5ec[52]; \
            uint32_t f0x620_32; \
            uint32_t f0x624_32; \
            union { uint32_t f0x628_32; float f0x628_f32; }; \
            union { uint32_t f0x62c_32; float f0x62c_f32; }; \
            uint8_t f0x630_8; \
            uint8_t f0x631_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[298]; \
            uint16_t f0x53a_16; \
            uint8_t _pad1_0x53c[164]; \
            uint64_t f0x5e0_64; \
            uint8_t _pad1_0x5e8[72]; \
            uint16_t f0x630_16; \
        }; \
    };
struct class_1465b1fd0 { union { struct class_1465b1fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b1fd0 
#ifdef __cplusplus
int32_t vf31(struct class_146719da0 *a2); int8_t vf23(); struct class_1465b1fd0 * ctor(struct s_141c80690_1 *a2); struct class_1465b1fd0 * deleting_dtor(uint64_t a2); uint64_t vf27(void *a2, void *a3); void dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1fd0) == 1586, "");
#define s_1432360f0_32 class_146628a10

struct s_141c80690_1;

uint64_t class_1463db360__vf1(uint64_t a1, struct s_141c80690_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
