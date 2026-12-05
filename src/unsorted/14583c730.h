#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14583c730_0 s_140001440_32
#define s_1408641f0_0 s_140864150_0

struct s_14583c7b0_0 {
    uint8_t _pad_0x0[340];
    uint64_t f0x154_64;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[172];
    uint64_t f0x20c_64;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14583c7b0_0) == 536, "");

struct s_140864150_0;
struct s_140864150_0;
struct s_140001440_32;
struct s_14583c7b0_0;

void sub_14583c730(struct s_14583c730_0 *a1);
void sub_14583c770(struct s_140864150_0 *a1);
void sub_14583c790(struct s_1408641f0_0 *a1);
void sub_14583c7a0(struct s_140864150_0 *a1);
int32_t sub_14583c7b0(struct s_14583c7b0_0 *a1);

#ifdef __cplusplus
}
#endif
