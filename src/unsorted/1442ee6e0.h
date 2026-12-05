#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ee6e0_32 s_140423560_37
#define s_1442ee6e0_33 s_140001440_34
#define s_1442ee6e0_34 s_1408fdfa0_38
#define s_1442ee6e0_36 s_14077cdc0_33

struct s_1442ee6e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ee6e0_1) == 160, "");
struct s_1442ee6e0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ee6e0_35) == 40, "");
struct s_1442ee890_0 {
    uint8_t _pad_0x0[1046];
    uint8_t f0x416_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ee890_0) == 1047, "");

struct class_1465d8190;
struct s_1442ee6e0_1;
struct s_1442ee890_0;

void sub_1442ee6e0(uint32_t a1, struct s_1442ee6e0_1 *a2);
int8_t sub_1442ee890(struct s_1442ee890_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
