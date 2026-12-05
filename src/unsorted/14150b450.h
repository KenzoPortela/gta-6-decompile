#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150b450_0 s_14001cf20_0
#define s_14150b470_0 s_1400095e0_32

struct s_14150b640_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b640_0) == 36, "");

struct s_14001cf20_0;
struct s_1400095e0_32;
struct s_14150b640_0;

int8_t sub_14150b450(struct s_14150b450_0 *a1);
void sub_14150b470(struct s_14150b470_0 *a1);
int8_t sub_14150b640(struct s_14150b640_0 *a1);

#ifdef __cplusplus
}
#endif
