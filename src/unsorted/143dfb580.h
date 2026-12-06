#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfb580_0 s_14003afa0_32
#define s_143dfb580_1 s_140003340_34
#define s_143dfb6b0_32 s_143dfb5c0_32

struct s_143dfb5c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfb5c0_0) == 16, "");
struct s_143dfb5c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfb5c0_32) == 16, "");
struct s_143dfb6b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfb6b0_0) == 16, "");

struct s_14003afa0_32;
struct s_140003340_34;
struct s_143dfb5c0_0;
struct s_143dfb6b0_0;

uint64_t sub_143dfb580(struct s_143dfb580_0 *a1, struct s_143dfb580_1 *a2, uint64_t a3);
int8_t sub_143dfb5c0(struct s_143dfb5c0_0 *a1);
int8_t sub_143dfb6b0(struct s_143dfb6b0_0 *a1);

#ifdef __cplusplus
}
#endif
