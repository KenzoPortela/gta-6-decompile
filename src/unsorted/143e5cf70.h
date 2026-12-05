#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e5d800_32 s_143e5cf70_0
#define s_143e5cf70_32 s_14001a900_38
#define s_143e5d210_0 s_140088f00_0
#define s_143e5d220_32 s_140006c10_32
#define s_143e5d220_33 s_140072420_33
#define s_143e5d220_34 s_140088f00_0

struct s_143e5cf70_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5cf70_0) == 117, "");
struct s_143e5d220_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5d220_0) == 112, "");

struct s_143e5cf70_0;
struct s_140088f00_0;
struct s_143e5d220_0;

void sub_143e5cf70(struct s_143e5cf70_0 *a1, uint32_t a2);
int32_t sub_143e5d170(uint8_t a1);
int8_t sub_143e5d200(uint8_t a1, uint32_t a2);
void sub_143e5d210(struct s_143e5d210_0 *a1, uint8_t a2);
void sub_143e5d220(struct s_143e5d220_0 *a1);
void sub_143e5d800(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
