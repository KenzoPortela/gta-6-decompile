#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c4170_2 s_1404e0f50_0
#define s_1456c4170_1 s_141dfde90_33
#define s_1456c43d0_0 s_1456c43a0_0
#define s_1456c43a0_1 s_140003340_34

struct s_1456c4150_0 {
    uint8_t _pad_0x0[9720];
    uint64_t f0x25f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c4150_0) == 9728, "");
struct s_1456c43a0_0 {
    uint8_t _pad_0x0[835];
    uint8_t f0x343_8;
    uint8_t _pad_0x344[16];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c43a0_0) == 856, "");

struct s_1456c4150_0;
struct s_141dfde90_33;
struct s_1404e0f50_0;
struct s_1456c43a0_0;
struct s_140003340_34;
struct s_1456c43a0_0;

uint64_t sub_1456c4150(struct s_1456c4150_0 *a1, uint8_t a2);
uint64_t sub_1456c4170(uint8_t a1, struct s_1456c4170_1 *a2, struct s_1456c4170_2 *a3, struct s_1456c43a0_0 *a4);
int8_t sub_1456c43a0(struct s_1456c43a0_0 *a1, struct s_1456c43a0_1 *a2);
int8_t sub_1456c43d0(struct s_1456c43d0_0 *a1, void *a2);
uint64_t sub_1456c4400(uint64_t a1);
uint64_t sub_1456c4ac0(void);

#ifdef __cplusplus
}
#endif
