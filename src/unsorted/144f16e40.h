#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f16e40_32 s_140037f30_1
#define s_144f16e40_33 s_140cf0990_0
#define s_144f17480_1 s_144f16e40_33
#define s_144f16e40_34 s_143336c20_0
#define s_144f16e40_35 s_14002eb40_36

struct s_144f17480_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint32_t f0x2_32;
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f17480_0) == 8, "");

struct s_144f17480_0;
struct s_140cf0990_0;

int32_t sub_144f16e40(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
void sub_144f17480(struct s_144f17480_0 *a1, struct s_144f17480_1 *a2, int64_t a3);
int8_t sub_144f18090(uint16_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
