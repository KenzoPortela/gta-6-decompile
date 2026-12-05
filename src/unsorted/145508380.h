#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145508380_2 s_140006d10_37
#define s_145508380_32 s_14001a900_38
#define s_145508380_33 s_140001550_33
#define s_145508380_34 s_140003ab0_36
#define s_145508380_35 s_14001a900_38
#define s_145508380_36 s_140050480_35
#define s_145508380_37 s_140050480_35
#define s_145508380_38 s_140038aa0_36
#define s_145508aa0_32 s_140001550_32
#define s_145508aa0_33 s_140003a10_33
#define s_145508aa0_34 s_140123730_33

struct s_145508aa0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4108];
    uint32_t f0x1014_32;
    uint8_t _pad_0x1018[32768];
    uint64_t f0x9018_64;
    uint8_t f0x9020_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145508aa0_0) == 36897, "");

struct s_140006d10_37;
struct s_145508aa0_0;

void sub_145508380(void *a1, void *a2, struct s_145508380_2 *a3, void *a4);
int32_t sub_145508aa0(struct s_145508aa0_0 *a1);

#ifdef __cplusplus
}
#endif
