#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1432365d0.h"

#define FD_SLOTS_class_1465ae550 FD_SLOTS_class_1465adc20
struct class_1465ae550_vtbl { FD_SLOTS_class_1465ae550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae550_vtbl) == 280, "");
#define FD_FIELDS_class_1465ae550 FD_FIELDS_class_1465adc20 \
    uint8_t _pad_0x4a8[8]; \
    uint64_t f0x4b0_64;  \
    uint8_t _pad_0x4b8[16]; \
    uint32_t f0x4c8_32; \
    uint8_t _pad_0x4cc[20]; \
    uint8_t f0x4e0_8;
struct class_1465ae550 { union { struct class_1465ae550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ae550 
#ifdef __cplusplus
int32_t vf23(); struct class_1465ae550 * ctor(struct s_144161180_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae550) == 1249, "");
#define s_1432373a0_32 class_146628a10

struct s_144161180_1;

uint64_t class_1463db080__vf1(uint64_t a1, struct s_144161180_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
