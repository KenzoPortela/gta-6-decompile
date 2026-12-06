#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454fb9c0_0 s_14115bde0_0
#define s_1454fc640_1 s_14115bde0_0
#define s_1454fb9c0_32 s_140001550_32
#define s_1454fb9c0_33 s_140003a10_33
#define s_1454fb9c0_34 s_140003a10_33
#define s_1454fb9c0_35 s_141fb9080_32
#define s_1454fb9c0_36 s_141fb9080_32
#define s_1454fb9c0_37 s_140038110_0
#define s_1454fb9c0_38 s_140038110_0
#define s_1454fb9c0_39 s_140261fe0_0
#define s_1454fb9c0_40 s_140261fe0_0
#define s_1454fb9c0_41 s_140038110_0
#define s_1454fb9c0_42 s_140003a10_33
#define s_1454fb9c0_43 s_140038110_0
#define s_1454fc640_32 s_140001550_32
#define s_1454fc640_35 s_140003a10_33
#define s_1454fc640_36 s_140003a10_33
#define s_1454fc640_37 s_140003a10_33
#define s_1454fc640_38 s_140003a10_33
#define s_1454fc640_39 s_140003a10_33
#define s_1454fc640_40 s_140003a10_33
#define s_1454fc640_41 s_140003a10_33

struct s_1454fc640_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fc640_16) == 16, "");
struct s_1454fc640_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[28];
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fc640_33) == 174, "");
struct s_1454fc640_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fc640_34) == 16, "");

struct s_14115bde0_0;
struct s_14115bde0_0;

void sub_1454fb9c0(struct s_1454fb9c0_0 *a1, void *a2, uint64_t a3);
void sub_1454fc640(uint64_t a1, struct s_1454fc640_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
