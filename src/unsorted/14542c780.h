#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542c780_0 s_140007c20_0
#define s_14542c780_2 s_140007c20_0
#define s_14542c780_34 s_14002cd70_0
#define s_14542c780_35 s_14002cd70_0
#define s_14542c780_32 s_14002eb40_35
#define s_14542c780_36 s_14036d750_34
#define s_14542c780_38 s_14036d750_34
#define s_14542c780_33 s_140e44300_34
#define s_14542c780_39 s_14542c780_37

struct s_14542c780_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542c780_1) == 65, "");
struct s_14542c780_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[24];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[96];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[108];
            uint32_t f0x184_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
            uint8_t _pad1_0x8d[136];
            uint64_t f0x115_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542c780_37) == 392, "");

struct s_140007c20_0;
struct s_14542c780_1;
struct s_140007c20_0;

void sub_14542c780(struct s_14542c780_0 *a1, struct s_14542c780_1 *a2, struct s_14542c780_2 *a3);

#ifdef __cplusplus
}
#endif
