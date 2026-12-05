#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4ca80_0 s_140007270_0
#define s_144e4cc00_0 s_1402c7eb0_48

struct s_144e4cb00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74620];
            uint32_t f0x1237c_32;
            uint8_t _pad_0x12380[4];
            uint64_t f0x12384_64;
            uint32_t f0x1238c_32;
            uint8_t _pad_0x12390[92];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint64_t f0x123f0_64;
            uint32_t f0x123f8_32;
            uint32_t f0x123fc_32;
            uint32_t f0x12400_32;
            uint64_t f0x12404_64;
            uint32_t f0x1240c_32;
            uint8_t _pad_0x12410[272];
            uint64_t f0x12520_64;
            uint64_t f0x12528_64;
            uint8_t _pad_0x12530[424];
            uint32_t f0x126d8_32;
            uint8_t _pad_0x126dc[156];
            uint8_t f0x12778_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[74749];
            uint8_t f0x123fd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4cb00_0) == 75641, "");

struct s_140007270_0;
struct s_144e4cb00_0;
struct s_1402c7eb0_48;

extern uint64_t g_1475e73d8;

uint64_t sub_144e4ca80(struct s_144e4ca80_0 *a1);
uint64_t sub_144e4cb00(struct s_144e4cb00_0 *a1);
uint64_t sub_144e4cc00(struct s_144e4cc00_0 *a1);

#ifdef __cplusplus
}
#endif
