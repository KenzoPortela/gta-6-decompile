#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423df480_1 s_140004550_0
#define s_1423df480_3 s_14004d0b0_0

struct s_1423df480_0 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423df480_0) == 96, "");

struct s_1423df480_0;
struct s_140004550_0;
struct s_14004d0b0_0;

extern const uint8_t g_14674d4b4[];

uint64_t sub_1423df480(struct s_1423df480_0 *a1, struct s_1423df480_1 *a2, void *a3, struct s_1423df480_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
