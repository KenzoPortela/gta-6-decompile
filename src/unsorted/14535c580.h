#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14535c7f0_0 s_14535c580_0
#define s_14535c580_1 s_140467af0_32
#define s_14535c580_32 s_140001550_32
#define s_14535c580_33 s_140003a10_33
#define s_14535c580_34 s_140003fc0_33
#define s_14535c580_35 s_140003a10_33
#define s_14535c7f0_2 s_1402e0870_1
#define s_14535c7f0_32 s_140001550_32
#define s_14535c7f0_34 s_140003a10_33
#define s_14535c7f0_35 s_140003a10_33
#define s_14535c7f0_36 s_140003a10_33

struct s_14535c580_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535c580_0) == 14, "");
struct s_14535c7f0_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint16_t f0xf4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535c7f0_33) == 246, "");

struct s_14535c580_0;
struct s_140467af0_32;
struct s_14535c580_0;
struct s_1402e0870_1;

void sub_14535c580(struct s_14535c580_0 *a1, struct s_14535c580_1 *a2, uint64_t a3);
void sub_14535c7f0(struct s_14535c7f0_0 *a1, void *a2, struct s_14535c7f0_2 *a3);

#ifdef __cplusplus
}
#endif
