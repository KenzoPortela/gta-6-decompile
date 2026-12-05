#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147de00_1 s_140fad9a0_1
#define s_14147de00_34 s_140fad9a0_38
#define s_14147de00_32 s_140001550_32
#define s_14147de00_35 s_140003a10_33
#define s_14147de00_36 s_140003a10_33
#define s_14147de00_37 s_140003a10_33
#define s_14147de00_38 s_140003a10_33

struct s_14147de00_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147de00_2) == 24, "");
struct s_14147de00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147de00_33) == 40, "");

struct s_140fae400_2;
struct s_140fad9a0_1;
struct s_14147de00_2;

int8_t sub_14147de00(uint32_t a1, struct s_14147de00_1 *a2, struct s_14147de00_2 *a3, struct s_140fae400_2 *a4);

#ifdef __cplusplus
}
#endif
