

    typedef s64 int64_t;
    typedef s32 int32_t;
    typedef s16 int16_t;
    typedef s8 int8_t;

#define IF_ESCALA 1048576LL
#define IF_N_ARVORES 50
#define IF_LIMIAR_SOMA (222142562LL)

static inline int64_t iforest_tree_0(const int64_t *f) {
    if (f[1] <= 2662474LL) {
        if (f[3] <= 149928LL) {
            if (f[1] <= 15671LL) {
                if (f[1] <= 3686LL) {
                    if (f[3] <= 2060LL) {
                        if (f[1] <= 2514LL) {
                            if (f[1] <= 1220LL) {
                                return 8606075LL;
                            } else {
                                return 11271018LL;
                            }
                        } else {
                            if (f[3] <= 1298LL) {
                                return 8606075LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8076LL) {
                            if (f[0] <= 8074LL) {
                                return 8606075LL;
                            } else {
                                return 8606075LL;
                            }
                        } else {
                            if (f[1] <= 2252LL) {
                                return 8606075LL;
                            } else {
                                return 10796402LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 6215LL) {
                        if (f[1] <= 4729LL) {
                            if (f[1] <= 3814LL) {
                                return 7340032LL;
                            } else {
                                return 11825935LL;
                            }
                        } else {
                            if (f[0] <= 8084LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[1] <= 4810166LL) {
            if (f[0] <= 761LL) {
                if (f[1] <= 4457265LL) {
                    if (f[1] <= 4436484LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 4700676LL) {
                    if (f[0] <= 6240LL) {
                        if (f[3] <= 6153042LL) {
                            if (f[1] <= 4676688LL) {
                                return 12933540LL;
                            } else {
                                return 12835759LL;
                            }
                        } else {
                            if (f[2] <= 1011LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 5367703LL) {
                        if (f[3] <= 4766707LL) {
                            if (f[0] <= 998LL) {
                                return 8606075LL;
                            } else {
                                return 11982274LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[0] <= 1004LL) {
                return 3145728LL;
            } else {
                if (f[1] <= 5534083LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_1(const int64_t *f) {
    if (f[2] <= 4991LL) {
        if (f[2] <= 626LL) {
            if (f[3] <= 2549595LL) {
                return 3145728LL;
            } else {
                if (f[0] <= 445LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[1] <= 4697329LL) {
                if (f[2] <= 1075LL) {
                    if (f[2] <= 995LL) {
                        if (f[3] <= 4658695LL) {
                            if (f[3] <= 4646471LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4677406LL) {
                                return 12511576LL;
                            } else {
                                return 12263654LL;
                            }
                        }
                    } else {
                        if (f[2] <= 999LL) {
                            if (f[3] <= 4720661LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[3] <= 4706748LL) {
                                return 7340032LL;
                            } else {
                                return 10510574LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[2] <= 1029LL) {
                    if (f[2] <= 997LL) {
                        if (f[2] <= 994LL) {
                            if (f[0] <= 999LL) {
                                return 10178150LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[1] <= 5254607LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[0] <= 8316LL) {
            if (f[2] <= 8490LL) {
                if (f[1] <= 56835LL) {
                    if (f[3] <= 5049LL) {
                        if (f[1] <= 3274LL) {
                            if (f[1] <= 2847LL) {
                                return 13720518LL;
                            } else {
                                return 10178150LL;
                            }
                        } else {
                            if (f[1] <= 4426LL) {
                                return 10796402LL;
                            } else {
                                return 9780089LL;
                            }
                        }
                    } else {
                        if (f[1] <= 18318LL) {
                            if (f[0] <= 8100LL) {
                                return 10178150LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_2(const int64_t *f) {
    if (f[2] <= 4564LL) {
        if (f[0] <= 774LL) {
            if (f[3] <= 591964LL) {
                if (f[0] <= 230LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 3718742LL) {
                    if (f[2] <= 346LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 4428150LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[2] <= 423LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 5318234LL) {
                    if (f[0] <= 1063LL) {
                        if (f[2] <= 995LL) {
                            if (f[3] <= 4792480LL) {
                                return 14436013LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4713706LL) {
                                return 8606075LL;
                            } else {
                                return 10796402LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 7829358LL) {
                        if (f[3] <= 6497765LL) {
                            if (f[1] <= 4702869LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[1] <= 6014LL) {
            if (f[1] <= 693LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 4920LL) {
                    if (f[3] <= 3026LL) {
                        if (f[2] <= 8080LL) {
                            if (f[0] <= 8076LL) {
                                return 12391291LL;
                            } else {
                                return 10510574LL;
                            }
                        } else {
                            if (f[3] <= 1898LL) {
                                return 9780089LL;
                            } else {
                                return 10510574LL;
                            }
                        }
                    } else {
                        if (f[3] <= 3269LL) {
                            if (f[0] <= 8072LL) {
                                return 7340032LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[0] <= 8067LL) {
                                return 7340032LL;
                            } else {
                                return 11047311LL;
                            }
                        }
                    }
                } else {
                    if (f[2] <= 8092LL) {
                        if (f[1] <= 5458LL) {
                            if (f[3] <= 6134LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_3(const int64_t *f) {
    if (f[2] <= 2965LL) {
        if (f[0] <= 455LL) {
            if (f[2] <= 332LL) {
                return 3145728LL;
            } else {
                if (f[1] <= 4430003LL) {
                    if (f[1] <= 4413667LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[2] <= 445LL) {
                        if (f[3] <= 4430478LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 448LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        } else {
            if (f[2] <= 1053LL) {
                if (f[2] <= 994LL) {
                    if (f[0] <= 971LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 5031499LL) {
                            if (f[1] <= 4846342LL) {
                                return 14340621LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 4710676LL) {
                        if (f[0] <= 995LL) {
                            if (f[1] <= 4655702LL) {
                                return 7340032LL;
                            } else {
                                return 10510574LL;
                            }
                        } else {
                            if (f[1] <= 4703318LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[2] <= 997LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[3] <= 5555303LL) {
                    if (f[1] <= 4661305LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[0] <= 998LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[0] <= 8108LL) {
            if (f[1] <= 8339LL) {
                if (f[3] <= 5736LL) {
                    if (f[1] <= 3703LL) {
                        if (f[0] <= 8067LL) {
                            if (f[1] <= 1746LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[0] <= 8095LL) {
                                return 14135733LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        if (f[3] <= 5314LL) {
                            if (f[0] <= 8087LL) {
                                return 9281634LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[1] <= 5762LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 8097LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_4(const int64_t *f) {
    if (f[1] <= 5550177LL) {
        if (f[2] <= 5827LL) {
            if (f[1] <= 285521LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 8380278LL) {
                    if (f[0] <= 717LL) {
                        if (f[1] <= 3990308LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 493LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4865179LL) {
                            if (f[3] <= 5754019LL) {
                                return 14739355LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 994LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[3] <= 652506LL) {
                if (f[0] <= 8110LL) {
                    if (f[0] <= 8091LL) {
                        if (f[3] <= 119465LL) {
                            if (f[1] <= 5577LL) {
                                return 14614685LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 8487LL) {
                            if (f[3] <= 19829LL) {
                                return 10510574LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4600LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[2] <= 8071LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[1] <= 10507129LL) {
            return 2097152LL;
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_5(const int64_t *f) {
    if (f[3] <= 8411811LL) {
        if (f[2] <= 1141LL) {
            if (f[2] <= 1034LL) {
                if (f[3] <= 4900222LL) {
                    if (f[0] <= 327LL) {
                        if (f[2] <= 226LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[2] <= 923LL) {
                            if (f[1] <= 4269042LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 997LL) {
                                return 14527252LL;
                            } else {
                                return 11982274LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 4727703LL) {
                    if (f[3] <= 5550712LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[3] <= 5890LL) {
                if (f[1] <= 3072LL) {
                    if (f[0] <= 8069LL) {
                        if (f[1] <= 419LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 2066LL) {
                            if (f[3] <= 4354LL) {
                                return 11825935LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8082LL) {
                                return 11825935LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 8099LL) {
                        if (f[0] <= 8071LL) {
                            if (f[0] <= 8068LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8099LL) {
                                return 12391291LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8107LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 8105LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            } else {
                if (f[0] <= 8099LL) {
                    if (f[0] <= 8094LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[0] <= 8105LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        return 1048576LL;
    }
}

static inline int64_t iforest_tree_6(const int64_t *f) {
    if (f[2] <= 877LL) {
        if (f[0] <= 378LL) {
            if (f[0] <= 241LL) {
                if (f[1] <= 180695LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[0] <= 6188LL) {
            if (f[1] <= 4754020LL) {
                if (f[2] <= 1068LL) {
                    if (f[0] <= 997LL) {
                        if (f[0] <= 994LL) {
                            if (f[1] <= 4596302LL) {
                                return 7340032LL;
                            } else {
                                return 14388860LL;
                            }
                        } else {
                            if (f[2] <= 997LL) {
                                return 10796402LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        if (f[0] <= 999LL) {
                            if (f[3] <= 4674166LL) {
                                return 7340032LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[3] <= 4687301LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[3] <= 5547534LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[1] <= 5433196LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 5390557LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[2] <= 8108LL) {
                if (f[1] <= 3843LL) {
                    if (f[1] <= 3184LL) {
                        if (f[2] <= 8077LL) {
                            if (f[1] <= 1215LL) {
                                return 10796402LL;
                            } else {
                                return 11047311LL;
                            }
                        } else {
                            if (f[0] <= 8097LL) {
                                return 11271018LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[1] <= 3235LL) {
                            if (f[3] <= 2295LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8089LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 4078LL) {
                        if (f[2] <= 8069LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 8084LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8092LL) {
                            if (f[1] <= 6703LL) {
                                return 11472910LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[1] <= 7275LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    }
}

static inline int64_t iforest_tree_7(const int64_t *f) {
    if (f[1] <= 4151103LL) {
        if (f[0] <= 3207LL) {
            if (f[2] <= 242LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            if (f[0] <= 8076LL) {
                if (f[1] <= 3801LL) {
                    if (f[2] <= 8067LL) {
                        if (f[2] <= 8066LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 8069LL) {
                            if (f[3] <= 1396LL) {
                                return 7340032LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[0] <= 8072LL) {
                                return 10510574LL;
                            } else {
                                return 11472910LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 4107LL) {
                        if (f[3] <= 4301LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[2] <= 8075LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[2] <= 8109LL) {
                    if (f[0] <= 8106LL) {
                        if (f[1] <= 1058LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 8078LL) {
                                return 8606075LL;
                            } else {
                                return 13202137LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[0] <= 855LL) {
            if (f[1] <= 4656565LL) {
                if (f[3] <= 5663242LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[1] <= 5773195LL) {
                if (f[0] <= 1017LL) {
                    if (f[1] <= 4689906LL) {
                        if (f[0] <= 994LL) {
                            if (f[3] <= 4742107LL) {
                                return 13513844LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[1] <= 4662287LL) {
                                return 9281634LL;
                            } else {
                                return 10178150LL;
                            }
                        }
                    } else {
                        if (f[2] <= 999LL) {
                            if (f[1] <= 4702618LL) {
                                return 9780089LL;
                            } else {
                                return 10796402LL;
                            }
                        } else {
                            if (f[1] <= 4716547LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 5555558LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[1] <= 6965709LL) {
                    if (f[1] <= 6283105LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_8(const int64_t *f) {
    if (f[3] <= 543254LL) {
        if (f[3] <= 5261LL) {
            if (f[3] <= 312LL) {
                if (f[1] <= 4714317LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[0] <= 8072LL) {
                    if (f[2] <= 8077LL) {
                        if (f[0] <= 8071LL) {
                            if (f[1] <= 2282LL) {
                                return 8388608LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[3] <= 2557LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[1] <= 1800LL) {
                            if (f[2] <= 8080LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 7179LL) {
                        if (f[1] <= 4600LL) {
                            if (f[0] <= 8074LL) {
                                return 10796402LL;
                            } else {
                                return 13284521LL;
                            }
                        } else {
                            if (f[3] <= 4492LL) {
                                return 9281634LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[0] <= 8081LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 6045LL) {
                    if (f[0] <= 8086LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 6611LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[0] <= 1328LL) {
            if (f[2] <= 429LL) {
                if (f[0] <= 346LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[2] <= 810LL) {
                    if (f[3] <= 4633819LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 5900828LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[2] <= 1068LL) {
                        if (f[3] <= 7373848LL) {
                            if (f[1] <= 5090057LL) {
                                return 14779317LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 4683362LL) {
                            if (f[3] <= 5566591LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 4692780LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_9(const int64_t *f) {
    if (f[3] <= 5485468LL) {
        if (f[0] <= 6800LL) {
            if (f[2] <= 666LL) {
                if (f[0] <= 406LL) {
                    if (f[0] <= 253LL) {
                        return 5242880LL;
                    } else {
                        if (f[2] <= 346LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 7658809LL) {
                    if (f[0] <= 1046LL) {
                        if (f[3] <= 4664823LL) {
                            if (f[2] <= 971LL) {
                                return 7340032LL;
                            } else {
                                return 12127703LL;
                            }
                        } else {
                            if (f[2] <= 999LL) {
                                return 13785114LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        if (f[2] <= 996LL) {
                            if (f[1] <= 5550206LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[1] <= 6854LL) {
                if (f[2] <= 2930LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 3874LL) {
                        if (f[1] <= 788LL) {
                            if (f[1] <= 752LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8069LL) {
                                return 8606075LL;
                            } else {
                                return 14188863LL;
                            }
                        }
                    } else {
                        if (f[3] <= 1692LL) {
                            if (f[1] <= 5819LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8069LL) {
                                return 7340032LL;
                            } else {
                                return 11271018LL;
                            }
                        }
                    }
                }
            } else {
                if (f[3] <= 1709LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 2890LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[1] <= 7016491LL) {
            if (f[2] <= 1029LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_10(const int64_t *f) {
    if (f[1] <= 2265LL) {
        if (f[3] <= 8390LL) {
            if (f[1] <= 1787LL) {
                if (f[1] <= 612LL) {
                    if (f[0] <= 8099LL) {
                        if (f[1] <= 511LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 1373LL) {
                        if (f[3] <= 1033LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 1115LL) {
                                return 8606075LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[3] <= 1059LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 2480LL) {
                                return 8388608LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                }
            } else {
                if (f[0] <= 8091LL) {
                    if (f[0] <= 8075LL) {
                        if (f[2] <= 8069LL) {
                            if (f[3] <= 2070LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 2129LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 1869LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4941LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[3] <= 9763244LL) {
            if (f[2] <= 3623LL) {
                if (f[1] <= 1631127LL) {
                    return 4194304LL;
                } else {
                    if (f[2] <= 775LL) {
                        return 5242880LL;
                    } else {
                        if (f[0] <= 1036LL) {
                            if (f[1] <= 4951399LL) {
                                return 15004300LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4694670LL) {
                                return 8388608LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                }
            } else {
                if (f[1] <= 3991027LL) {
                    if (f[3] <= 5248LL) {
                        if (f[3] <= 3996LL) {
                            if (f[3] <= 1383LL) {
                                return 8388608LL;
                            } else {
                                return 12625314LL;
                            }
                        } else {
                            if (f[1] <= 303334LL) {
                                return 11271018LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 7405LL) {
                            if (f[3] <= 6850LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_11(const int64_t *f) {
    if (f[0] <= 3611LL) {
        if (f[0] <= 980LL) {
            if (f[0] <= 267LL) {
                if (f[2] <= 233LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[0] <= 1085LL) {
                if (f[0] <= 999LL) {
                    if (f[3] <= 4688112LL) {
                        if (f[3] <= 4614768LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 994LL) {
                                return 13116378LL;
                            } else {
                                return 11047311LL;
                            }
                        }
                    } else {
                        if (f[0] <= 997LL) {
                            if (f[2] <= 1063LL) {
                                return 11982274LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 4719267LL) {
                        if (f[1] <= 4714133LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 4738722LL) {
                            if (f[1] <= 4725927LL) {
                                return 8388608LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[3] <= 4667136LL) {
                    if (f[3] <= 4646365LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 4656283LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[3] <= 48909LL) {
            if (f[1] <= 6331LL) {
                if (f[1] <= 5512LL) {
                    if (f[0] <= 8084LL) {
                        if (f[0] <= 8063LL) {
                            if (f[2] <= 8077LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 1814LL) {
                                return 11656903LL;
                            } else {
                                return 13440158LL;
                            }
                        }
                    } else {
                        if (f[3] <= 4691LL) {
                            if (f[3] <= 2538LL) {
                                return 8606075LL;
                            } else {
                                return 9780089LL;
                            }
                        } else {
                            if (f[2] <= 8094LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 6078LL) {
                        if (f[1] <= 5834LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[2] <= 8101LL) {
                    if (f[3] <= 1176LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 2495LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[0] <= 8097LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_12(const int64_t *f) {
    if (f[0] <= 3651LL) {
        if (f[2] <= 816LL) {
            if (f[0] <= 439LL) {
                return 3145728LL;
            } else {
                if (f[0] <= 445LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[2] <= 956LL) {
                return 3145728LL;
            } else {
                if (f[0] <= 1059LL) {
                    if (f[2] <= 1006LL) {
                        if (f[1] <= 4800330LL) {
                            if (f[3] <= 4640443LL) {
                                return 8388608LL;
                            } else {
                                return 14968440LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 5575903LL) {
                            if (f[1] <= 4729259LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[2] <= 994LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 4659832LL) {
                            if (f[3] <= 4658707LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        }
    } else {
        if (f[0] <= 8212LL) {
            if (f[0] <= 8073LL) {
                if (f[3] <= 2647LL) {
                    if (f[1] <= 1429LL) {
                        if (f[1] <= 908LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 1001LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8070LL) {
                            if (f[3] <= 1307LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8072LL) {
                                return 8388608LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 2884LL) {
                        if (f[2] <= 8074LL) {
                            if (f[3] <= 3626LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 3249LL) {
                            if (f[1] <= 3633LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[0] <= 8083LL) {
                    if (f[2] <= 8077LL) {
                        if (f[0] <= 8077LL) {
                            if (f[0] <= 8076LL) {
                                return 10796402LL;
                            } else {
                                return 8606075LL;
                            }
                        } else {
                            if (f[3] <= 2786LL) {
                                return 8606075LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8082LL) {
                            if (f[3] <= 3331LL) {
                                return 10178150LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 1647LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[2] <= 8096LL) {
                        if (f[0] <= 8095LL) {
                            if (f[0] <= 8091LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[1] <= 3865LL) {
                                return 8388608LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8115LL) {
                            if (f[1] <= 1473LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_13(const int64_t *f) {
    if (f[0] <= 1823LL) {
        if (f[1] <= 441341LL) {
            if (f[3] <= 179724LL) {
                if (f[1] <= 112375LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 113619LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 181874LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[0] <= 899LL) {
                if (f[2] <= 445LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[0] <= 1076LL) {
                    if (f[2] <= 1024LL) {
                        if (f[1] <= 6540571LL) {
                            if (f[0] <= 1011LL) {
                                return 14779317LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 6869420LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[0] <= 997LL) {
                            if (f[3] <= 5733212LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 5589902LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[2] <= 997LL) {
                        if (f[1] <= 5536557LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[1] <= 11532591LL) {
            if (f[2] <= 8342LL) {
                if (f[3] <= 1854130LL) {
                    if (f[2] <= 8114LL) {
                        if (f[0] <= 8470LL) {
                            if (f[3] <= 768610LL) {
                                return 14657071LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_14(const int64_t *f) {
    if (f[2] <= 1150LL) {
        if (f[2] <= 719LL) {
            if (f[3] <= 4061495LL) {
                return 3145728LL;
            } else {
                if (f[1] <= 4430865LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[1] <= 5220084LL) {
                if (f[1] <= 4809526LL) {
                    if (f[3] <= 4813298LL) {
                        if (f[0] <= 999LL) {
                            if (f[2] <= 995LL) {
                                return 14081221LL;
                            } else {
                                return 11656903LL;
                            }
                        } else {
                            if (f[3] <= 4610867LL) {
                                return 7340032LL;
                            } else {
                                return 10178150LL;
                            }
                        }
                    } else {
                        if (f[2] <= 1080LL) {
                            if (f[2] <= 996LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 5557894LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 5566272LL) {
                    if (f[2] <= 999LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[3] <= 959770LL) {
            if (f[0] <= 8077LL) {
                if (f[2] <= 8070LL) {
                    if (f[2] <= 8067LL) {
                        if (f[2] <= 8066LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 2618LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[3] <= 5434LL) {
                        if (f[0] <= 8068LL) {
                            if (f[1] <= 3636LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8069LL) {
                                return 8606075LL;
                            } else {
                                return 12625314LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[0] <= 8081LL) {
                    if (f[2] <= 8075LL) {
                        if (f[3] <= 1418LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 2448LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[1] <= 6322LL) {
                            if (f[3] <= 2178LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 6118LL) {
                        if (f[3] <= 5650LL) {
                            if (f[3] <= 4454LL) {
                                return 11982274LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8085LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8101LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_15(const int64_t *f) {
    if (f[0] <= 5445LL) {
        if (f[2] <= 829LL) {
            if (f[0] <= 241LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 1023260LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 1023840LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[1] <= 5158011LL) {
                if (f[1] <= 4751359LL) {
                    if (f[1] <= 4666608LL) {
                        if (f[0] <= 994LL) {
                            if (f[2] <= 1067LL) {
                                return 11656903LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4644007LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[2] <= 1025LL) {
                            if (f[3] <= 5575069LL) {
                                return 14527252LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 4686260LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 999LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[2] <= 998LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 6340574LL) {
                        if (f[3] <= 4703710LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[1] <= 41994LL) {
            if (f[2] <= 8107LL) {
                if (f[1] <= 2538LL) {
                    if (f[1] <= 733LL) {
                        if (f[2] <= 8071LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 8073LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8083LL) {
                            if (f[3] <= 1676LL) {
                                return 11271018LL;
                            } else {
                                return 11472910LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[2] <= 8071LL) {
                        if (f[1] <= 3449LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 4040LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[1] <= 5417LL) {
                            if (f[0] <= 8089LL) {
                                return 11472910LL;
                            } else {
                                return 10178150LL;
                            }
                        } else {
                            if (f[3] <= 5316LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_16(const int64_t *f) {
    if (f[2] <= 3256LL) {
        if (f[0] <= 925LL) {
            if (f[3] <= 1168281LL) {
                if (f[1] <= 243904LL) {
                    if (f[1] <= 175610LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 179878LL) {
                            if (f[1] <= 179347LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 1021600LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[1] <= 5490186LL) {
                if (f[0] <= 996LL) {
                    if (f[0] <= 990LL) {
                        return 5242880LL;
                    } else {
                        if (f[2] <= 1038LL) {
                            if (f[1] <= 4677701LL) {
                                return 13363785LL;
                            } else {
                                return 11825935LL;
                            }
                        } else {
                            if (f[3] <= 7470696LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[2] <= 1013LL) {
                        if (f[1] <= 4752720LL) {
                            if (f[0] <= 999LL) {
                                return 9281634LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[3] <= 1965LL) {
            if (f[2] <= 8087LL) {
                if (f[3] <= 791LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 157859LL) {
                        if (f[1] <= 4296LL) {
                            if (f[0] <= 8085LL) {
                                return 10510574LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8072LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[1] <= 2912LL) {
                if (f[1] <= 2003LL) {
                    if (f[1] <= 1196LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 3850LL) {
                            if (f[2] <= 8078LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[0] <= 8077LL) {
                        if (f[1] <= 2797LL) {
                            if (f[1] <= 2681LL) {
                                return 10796402LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8074LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 2570LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[1] <= 6925LL) {
                    if (f[0] <= 8093LL) {
                        if (f[2] <= 8087LL) {
                            if (f[3] <= 3083LL) {
                                return 10796402LL;
                            } else {
                                return 11047311LL;
                            }
                        } else {
                            if (f[2] <= 8097LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8100LL) {
                            if (f[0] <= 8099LL) {
                                return 10178150LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 5051LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 8106LL) {
                        if (f[3] <= 5634LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    }
}

static inline int64_t iforest_tree_17(const int64_t *f) {
    if (f[3] <= 3562099LL) {
        if (f[2] <= 4334LL) {
            if (f[1] <= 4023887LL) {
                if (f[2] <= 334LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 1020577LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 2008LL) {
                if (f[2] <= 8067LL) {
                    if (f[1] <= 2973LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[0] <= 8080LL) {
                        if (f[3] <= 1226LL) {
                            if (f[1] <= 1188LL) {
                                return 10178150LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[2] <= 8078LL) {
                                return 10178150LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[2] <= 8065LL) {
                    if (f[2] <= 8064LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[0] <= 8103LL) {
                        if (f[2] <= 8111LL) {
                            if (f[3] <= 5727LL) {
                                return 13284521LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 8104LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        }
    } else {
        if (f[0] <= 1712LL) {
            if (f[2] <= 1044LL) {
                if (f[2] <= 998LL) {
                    if (f[3] <= 4579537LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 5430714LL) {
                            if (f[1] <= 4656925LL) {
                                return 9780089LL;
                            } else {
                                return 14779317LL;
                            }
                        } else {
                            if (f[3] <= 4693005LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 1013LL) {
                        if (f[1] <= 4684751LL) {
                            if (f[3] <= 4736785LL) {
                                return 8388608LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_18(const int64_t *f) {
    if (f[2] <= 1484LL) {
        if (f[2] <= 562LL) {
            if (f[3] <= 1620496LL) {
                if (f[3] <= 444040LL) {
                    if (f[1] <= 3061412LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 4754578LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[2] <= 450LL) {
                    if (f[3] <= 4447446LL) {
                        if (f[1] <= 4439024LL) {
                            if (f[3] <= 4441891LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[2] <= 1029LL) {
                if (f[2] <= 1003LL) {
                    if (f[2] <= 999LL) {
                        if (f[3] <= 4601302LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4717546LL) {
                                return 14857025LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4653520LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4735142LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[3] <= 5461382LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 5559267LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 5572681LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        }
    } else {
        if (f[0] <= 8136LL) {
            if (f[2] <= 8103LL) {
                if (f[2] <= 8075LL) {
                    if (f[1] <= 5423LL) {
                        if (f[2] <= 8072LL) {
                            if (f[0] <= 8074LL) {
                                return 11825935LL;
                            } else {
                                return 10178150LL;
                            }
                        } else {
                            if (f[1] <= 2626LL) {
                                return 7340032LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 6670LL) {
                        if (f[0] <= 8101LL) {
                            if (f[1] <= 4010LL) {
                                return 12391291LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[2] <= 8086LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[2] <= 8110LL) {
                    return 4194304LL;
                } else {
                    if (f[2] <= 8111LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_19(const int64_t *f) {
    if (f[1] <= 12117434LL) {
        if (f[1] <= 4750126LL) {
            if (f[1] <= 1272031LL) {
                if (f[2] <= 7831LL) {
                    if (f[0] <= 228LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 85296LL) {
                        if (f[1] <= 5950LL) {
                            if (f[1] <= 593LL) {
                                return 7340032LL;
                            } else {
                                return 14857025LL;
                            }
                        } else {
                            if (f[1] <= 9669LL) {
                                return 9780089LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[2] <= 620LL) {
                    return 4194304LL;
                } else {
                    if (f[2] <= 1032LL) {
                        if (f[3] <= 4468502LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 997LL) {
                                return 14388860LL;
                            } else {
                                return 10510574LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4606827LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 1093LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        } else {
            if (f[2] <= 3576LL) {
                if (f[2] <= 984LL) {
                    return 4194304LL;
                } else {
                    if (f[2] <= 994LL) {
                        if (f[1] <= 4758960LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    } else {
        return 1048576LL;
    }
}

static inline int64_t iforest_tree_20(const int64_t *f) {
    if (f[2] <= 5774LL) {
        if (f[0] <= 447LL) {
            if (f[2] <= 409LL) {
                if (f[0] <= 264LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 4426296LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[2] <= 1062LL) {
                if (f[3] <= 7887271LL) {
                    if (f[1] <= 5115990LL) {
                        if (f[0] <= 995LL) {
                            if (f[2] <= 995LL) {
                                return 14614685LL;
                            } else {
                                return 11656903LL;
                            }
                        } else {
                            if (f[1] <= 4734538LL) {
                                return 9780089LL;
                            } else {
                                return 9780089LL;
                            }
                        }
                    } else {
                        if (f[1] <= 5521085LL) {
                            if (f[1] <= 5502234LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[3] <= 648272LL) {
            if (f[2] <= 8154LL) {
                if (f[1] <= 30923LL) {
                    if (f[1] <= 27385LL) {
                        if (f[3] <= 3713LL) {
                            if (f[0] <= 8074LL) {
                                return 12933540LL;
                            } else {
                                return 11825935LL;
                            }
                        } else {
                            if (f[0] <= 8088LL) {
                                return 9780089LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_21(const int64_t *f) {
    if (f[3] <= 3810481LL) {
        if (f[3] <= 863301LL) {
            if (f[3] <= 66808LL) {
                if (f[1] <= 7225LL) {
                    if (f[3] <= 19993LL) {
                        if (f[0] <= 8078LL) {
                            if (f[0] <= 8070LL) {
                                return 10510574LL;
                            } else {
                                return 13363785LL;
                            }
                        } else {
                            if (f[0] <= 8097LL) {
                                return 12127703LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 4549LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[2] <= 346LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[0] <= 7240LL) {
            if (f[1] <= 5368044LL) {
                if (f[1] <= 4653604LL) {
                    if (f[2] <= 604LL) {
                        if (f[2] <= 503LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 4628952LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 993LL) {
                                return 7340032LL;
                            } else {
                                return 10510574LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 996LL) {
                        if (f[1] <= 4681161LL) {
                            if (f[2] <= 1082LL) {
                                return 13440158LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 5090631LL) {
                                return 11271018LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4723081LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 994LL) {
                                return 10178150LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            } else {
                if (f[3] <= 7365160LL) {
                    if (f[1] <= 5546686LL) {
                        return 5242880LL;
                    } else {
                        if (f[0] <= 793LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 5848992LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_22(const int64_t *f) {
    if (f[1] <= 1116203LL) {
        if (f[1] <= 906107LL) {
            if (f[2] <= 724LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 28472LL) {
                    if (f[0] <= 8092LL) {
                        if (f[3] <= 3949LL) {
                            if (f[1] <= 2598LL) {
                                return 13026955LL;
                            } else {
                                return 12835759LL;
                            }
                        } else {
                            if (f[2] <= 8076LL) {
                                return 10510574LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8097LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 8092LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[3] <= 1022811LL) {
                return 3145728LL;
            } else {
                if (f[0] <= 346LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[3] <= 4870648LL) {
            if (f[1] <= 4366596LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 4585930LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 4915700LL) {
                        if (f[0] <= 985LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4734597LL) {
                                return 14657071LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        if (f[0] <= 1070LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4710592LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        } else {
            if (f[1] <= 5581110LL) {
                if (f[3] <= 6606033LL) {
                    if (f[0] <= 580LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 7639628LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    }
}

static inline int64_t iforest_tree_23(const int64_t *f) {
    if (f[0] <= 2624LL) {
        if (f[0] <= 716LL) {
            if (f[3] <= 3747334LL) {
                if (f[3] <= 138402LL) {
                    if (f[3] <= 114673LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 5333415LL) {
                if (f[0] <= 1065LL) {
                    if (f[1] <= 4696087LL) {
                        if (f[3] <= 4692677LL) {
                            if (f[1] <= 4676433LL) {
                                return 12835759LL;
                            } else {
                                return 11656903LL;
                            }
                        } else {
                            if (f[0] <= 994LL) {
                                return 12127703LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[2] <= 998LL) {
                            if (f[3] <= 4687922LL) {
                                return 10510574LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[3] <= 4687095LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 5685550LL) {
                    if (f[0] <= 998LL) {
                        if (f[3] <= 5567577LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[3] <= 17627LL) {
            if (f[0] <= 8066LL) {
                if (f[2] <= 8069LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 2489LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 5379LL) {
                    if (f[0] <= 8107LL) {
                        if (f[2] <= 8067LL) {
                            if (f[0] <= 8070LL) {
                                return 7340032LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[3] <= 2926LL) {
                                return 13363785LL;
                            } else {
                                return 12263654LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 7525LL) {
                        if (f[0] <= 8100LL) {
                            if (f[3] <= 6142LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[3] <= 57778LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        }
    }
}

static inline int64_t iforest_tree_24(const int64_t *f) {
    if (f[3] <= 811714LL) {
        if (f[0] <= 4994LL) {
            if (f[2] <= 228LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            if (f[0] <= 8082LL) {
                if (f[0] <= 8072LL) {
                    if (f[2] <= 8062LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 1511LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 8070LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 1420LL) {
                        if (f[2] <= 8078LL) {
                            if (f[0] <= 8079LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[2] <= 8074LL) {
                            if (f[1] <= 4432LL) {
                                return 11472910LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 3948LL) {
                                return 11271018LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                }
            } else {
                if (f[0] <= 8089LL) {
                    if (f[3] <= 1998LL) {
                        return 5242880LL;
                    } else {
                        if (f[2] <= 8089LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[3] <= 3512LL) {
                        if (f[1] <= 2148LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 8100LL) {
                            if (f[1] <= 6090LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8103LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (f[3] <= 4237983LL) {
            if (f[3] <= 1040995LL) {
                if (f[3] <= 1022875LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 1024905LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 4500608LL) {
                return 3145728LL;
            } else {
                if (f[0] <= 1047LL) {
                    if (f[2] <= 1075LL) {
                        if (f[1] <= 6004083LL) {
                            if (f[2] <= 994LL) {
                                return 14340621LL;
                            } else {
                                return 12933540LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 4736811LL) {
                            if (f[1] <= 4710771LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_25(const int64_t *f) {
    if (f[0] <= 7005LL) {
        if (f[2] <= 746LL) {
            if (f[2] <= 273LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 1967419LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 4520251LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[1] <= 5613054LL) {
                if (f[3] <= 5537720LL) {
                    if (f[2] <= 1006LL) {
                        if (f[1] <= 4696517LL) {
                            if (f[0] <= 997LL) {
                                return 14857025LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4684776LL) {
                                return 11047311LL;
                            } else {
                                return 9780089LL;
                            }
                        }
                    } else {
                        if (f[2] <= 1088LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 4702151LL) {
                        if (f[1] <= 4683327LL) {
                            if (f[1] <= 4680287LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 4711084LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[1] <= 4136613LL) {
            if (f[2] <= 8077LL) {
                if (f[1] <= 4744LL) {
                    if (f[1] <= 1571LL) {
                        if (f[2] <= 8075LL) {
                            if (f[1] <= 1426LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 8073LL) {
                            if (f[3] <= 2367LL) {
                                return 9281634LL;
                            } else {
                                return 10178150LL;
                            }
                        } else {
                            if (f[2] <= 8074LL) {
                                return 11047311LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[2] <= 8088LL) {
                    if (f[2] <= 8079LL) {
                        if (f[3] <= 3398LL) {
                            if (f[1] <= 2142LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 1893LL) {
                            if (f[1] <= 1178LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 3934LL) {
                                return 9780089LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                } else {
                    if (f[3] <= 1946LL) {
                        if (f[2] <= 8104LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 8101LL) {
                            if (f[2] <= 8094LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 4997LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_26(const int64_t *f) {
    if (f[3] <= 12619278LL) {
        if (f[2] <= 3825LL) {
            if (f[0] <= 1045LL) {
                if (f[2] <= 970LL) {
                    if (f[2] <= 387LL) {
                        if (f[3] <= 190364LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 1021854LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4437022LL) {
                            if (f[3] <= 4451637LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[2] <= 1037LL) {
                        if (f[1] <= 6718112LL) {
                            if (f[3] <= 4621806LL) {
                                return 7340032LL;
                            } else {
                                return 14779317LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 6299565LL) {
                            if (f[0] <= 996LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[1] <= 5552418LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[2] <= 8110LL) {
                if (f[3] <= 530533LL) {
                    if (f[2] <= 8076LL) {
                        if (f[0] <= 8071LL) {
                            if (f[0] <= 8069LL) {
                                return 11472910LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 3760LL) {
                                return 11982274LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8083LL) {
                            if (f[0] <= 8078LL) {
                                return 10510574LL;
                            } else {
                                return 8606075LL;
                            }
                        } else {
                            if (f[1] <= 5075LL) {
                                return 11047311LL;
                            } else {
                                return 10178150LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[2] <= 8122LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        return 1048576LL;
    }
}

static inline int64_t iforest_tree_27(const int64_t *f) {
    if (f[0] <= 2881LL) {
        if (f[2] <= 652LL) {
            if (f[3] <= 1082392LL) {
                if (f[1] <= 1023451LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[2] <= 1064LL) {
                if (f[0] <= 999LL) {
                    if (f[1] <= 4796931LL) {
                        if (f[2] <= 998LL) {
                            if (f[1] <= 4742954LL) {
                                return 14482129LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[2] <= 999LL) {
                                return 8388608LL;
                            } else {
                                return 11047311LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 4857950LL) {
                        if (f[1] <= 4760971LL) {
                            if (f[1] <= 4719493LL) {
                                return 7340032LL;
                            } else {
                                return 9780089LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 5539665LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[3] <= 51484LL) {
            if (f[3] <= 16928LL) {
                if (f[2] <= 8079LL) {
                    if (f[0] <= 8068LL) {
                        if (f[3] <= 8323LL) {
                            if (f[2] <= 8070LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8066LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8078LL) {
                            if (f[1] <= 3542LL) {
                                return 12835759LL;
                            } else {
                                return 10796402LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 6528LL) {
                        if (f[2] <= 8084LL) {
                            if (f[0] <= 8083LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8103LL) {
                                return 10796402LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8092LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_28(const int64_t *f) {
    if (f[1] <= 5277290LL) {
        if (f[0] <= 6391LL) {
            if (f[0] <= 338LL) {
                if (f[3] <= 112891LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 179765LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[2] <= 715LL) {
                    if (f[1] <= 4443147LL) {
                        if (f[3] <= 4426034LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 445LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 5514186LL) {
                        if (f[1] <= 4649907LL) {
                            if (f[3] <= 4678030LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 994LL) {
                                return 14340621LL;
                            } else {
                                return 12511576LL;
                            }
                        }
                    } else {
                        if (f[0] <= 999LL) {
                            if (f[3] <= 5701977LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        } else {
            if (f[3] <= 29040LL) {
                if (f[3] <= 4289LL) {
                    if (f[1] <= 11681LL) {
                        if (f[1] <= 2734LL) {
                            if (f[1] <= 1632LL) {
                                return 11472910LL;
                            } else {
                                return 11982274LL;
                            }
                        } else {
                            if (f[3] <= 1512LL) {
                                return 7340032LL;
                            } else {
                                return 11825935LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 4739LL) {
                        if (f[1] <= 4032LL) {
                            if (f[0] <= 8079LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[2] <= 8079LL) {
                            if (f[1] <= 3268LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8092LL) {
                                return 8388608LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[0] <= 4544LL) {
            if (f[3] <= 4661948LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_29(const int64_t *f) {
    if (f[0] <= 7935LL) {
        if (f[1] <= 5988042LL) {
            if (f[0] <= 382LL) {
                if (f[1] <= 178392LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 114578LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 6660252LL) {
                    if (f[0] <= 989LL) {
                        if (f[2] <= 325LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 5388511LL) {
                            if (f[2] <= 964LL) {
                                return 7340032LL;
                            } else {
                                return 14779317LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[1] <= 1751LL) {
            if (f[3] <= 2926LL) {
                if (f[2] <= 8104LL) {
                    if (f[2] <= 8082LL) {
                        if (f[0] <= 8069LL) {
                            if (f[1] <= 1509LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8076LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[3] <= 3906LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[2] <= 8069LL) {
                if (f[2] <= 8067LL) {
                    if (f[3] <= 2673LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 3223LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[0] <= 8096LL) {
                    if (f[2] <= 8076LL) {
                        if (f[3] <= 1610LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 3124LL) {
                                return 12263654LL;
                            } else {
                                return 10178150LL;
                            }
                        }
                    } else {
                        if (f[1] <= 3807LL) {
                            if (f[1] <= 3291LL) {
                                return 11271018LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[2] <= 8092LL) {
                                return 10510574LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 8100LL) {
                        if (f[3] <= 5610LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 9422LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    }
}

static inline int64_t iforest_tree_30(const int64_t *f) {
    if (f[2] <= 6398LL) {
        if (f[2] <= 227LL) {
            if (f[1] <= 179890LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            if (f[1] <= 1587716LL) {
                if (f[0] <= 276LL) {
                    return 4194304LL;
                } else {
                    if (f[0] <= 346LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 1021834LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[1] <= 4804801LL) {
                    if (f[1] <= 4490637LL) {
                        return 5242880LL;
                    } else {
                        if (f[2] <= 999LL) {
                            if (f[2] <= 995LL) {
                                return 14698616LL;
                            } else {
                                return 9780089LL;
                            }
                        } else {
                            if (f[3] <= 4724748LL) {
                                return 9281634LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 4826571LL) {
                        if (f[0] <= 994LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[1] <= 3533028LL) {
            if (f[3] <= 818338LL) {
                if (f[2] <= 8103LL) {
                    if (f[2] <= 8072LL) {
                        if (f[1] <= 851LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 8075LL) {
                                return 11472910LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8080LL) {
                            if (f[0] <= 8078LL) {
                                return 11271018LL;
                            } else {
                                return 9780089LL;
                            }
                        } else {
                            if (f[3] <= 1887LL) {
                                return 7340032LL;
                            } else {
                                return 12511576LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 8092LL) {
                        return 5242880LL;
                    } else {
                        if (f[2] <= 8106LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_31(const int64_t *f) {
    if (f[3] <= 80196LL) {
        if (f[1] <= 16742LL) {
            if (f[0] <= 8095LL) {
                if (f[1] <= 8766LL) {
                    if (f[3] <= 1515LL) {
                        if (f[1] <= 1913LL) {
                            if (f[3] <= 802LL) {
                                return 8388608LL;
                            } else {
                                return 9780089LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 2083LL) {
                            if (f[3] <= 2218LL) {
                                return 9281634LL;
                            } else {
                                return 9780089LL;
                            }
                        } else {
                            if (f[2] <= 8081LL) {
                                return 13513844LL;
                            } else {
                                return 11825935LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 2415LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 3523LL) {
                        return 5242880LL;
                    } else {
                        if (f[2] <= 8108LL) {
                            if (f[0] <= 8105LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[3] <= 4040651LL) {
            if (f[0] <= 260LL) {
                if (f[3] <= 171649LL) {
                    if (f[0] <= 224LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[3] <= 1023124LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 1024016LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[2] <= 1036LL) {
                if (f[1] <= 5481558LL) {
                    if (f[0] <= 997LL) {
                        if (f[0] <= 994LL) {
                            if (f[1] <= 4695331LL) {
                                return 13363785LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[1] <= 4665992LL) {
                                return 9281634LL;
                            } else {
                                return 11271018LL;
                            }
                        }
                    } else {
                        if (f[3] <= 4676227LL) {
                            if (f[0] <= 999LL) {
                                return 8606075LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[0] <= 1093LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    }
}

static inline int64_t iforest_tree_32(const int64_t *f) {
    if (f[3] <= 4911364LL) {
        if (f[3] <= 3530938LL) {
            if (f[3] <= 613321LL) {
                if (f[1] <= 3746063LL) {
                    if (f[2] <= 945LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 1241113LL) {
                            if (f[1] <= 33080LL) {
                                return 15207463LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[0] <= 581LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 4720470LL) {
                    if (f[0] <= 1002LL) {
                        if (f[0] <= 994LL) {
                            if (f[3] <= 4713162LL) {
                                return 13585025LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4668144LL) {
                                return 9780089LL;
                            } else {
                                return 11656903LL;
                            }
                        }
                    } else {
                        if (f[1] <= 5517031LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 5086060LL) {
                        if (f[2] <= 999LL) {
                            if (f[0] <= 994LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[0] <= 1031LL) {
            return 2097152LL;
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_33(const int64_t *f) {
    if (f[3] <= 5037944LL) {
        if (f[0] <= 3164LL) {
            if (f[3] <= 2119365LL) {
                if (f[3] <= 832300LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[3] <= 4751693LL) {
                    if (f[3] <= 4420658LL) {
                        if (f[2] <= 791LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 982LL) {
                            if (f[0] <= 933LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 5376419LL) {
                                return 14779317LL;
                            } else {
                                return 9780089LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[3] <= 3024LL) {
                if (f[1] <= 529LL) {
                    return 4194304LL;
                } else {
                    if (f[0] <= 8093LL) {
                        if (f[0] <= 8068LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 833LL) {
                                return 8388608LL;
                            } else {
                                return 13653867LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[0] <= 8088LL) {
                    if (f[3] <= 3214LL) {
                        if (f[3] <= 3088LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 8082LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 7396LL) {
                            if (f[2] <= 8093LL) {
                                return 11271018LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[3] <= 5419LL) {
                        if (f[1] <= 4536LL) {
                            if (f[0] <= 8098LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 4901LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[1] <= 7416870LL) {
            if (f[1] <= 4677958LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 5562551LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_34(const int64_t *f) {
    if (f[3] <= 5319839LL) {
        if (f[3] <= 1204667LL) {
            if (f[1] <= 944106LL) {
                if (f[1] <= 327980LL) {
                    if (f[3] <= 120896LL) {
                        if (f[2] <= 8063LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 68670LL) {
                                return 14857025LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 180981LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[2] <= 346LL) {
                    if (f[3] <= 1020939LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[1] <= 6224156LL) {
                if (f[0] <= 2967LL) {
                    if (f[2] <= 873LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 4650949LL) {
                            if (f[1] <= 5246316LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4707204LL) {
                                return 14025253LL;
                            } else {
                                return 11656903LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 8829218LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[2] <= 1226LL) {
            if (f[2] <= 1058LL) {
                if (f[3] <= 7486936LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[0] <= 997LL) {
                    if (f[1] <= 4674048LL) {
                        if (f[2] <= 1092LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[0] <= 999LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_35(const int64_t *f) {
    if (f[1] <= 4007185LL) {
        if (f[3] <= 636420LL) {
            if (f[0] <= 6542LL) {
                if (f[1] <= 150468LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 179201LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[0] <= 8095LL) {
                    if (f[0] <= 8073LL) {
                        if (f[2] <= 8076LL) {
                            if (f[1] <= 2454LL) {
                                return 11047311LL;
                            } else {
                                return 10510574LL;
                            }
                        } else {
                            if (f[3] <= 2724LL) {
                                return 7340032LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8083LL) {
                            if (f[3] <= 91404LL) {
                                return 12933540LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8088LL) {
                                return 8606075LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                } else {
                    if (f[2] <= 8087LL) {
                        return 5242880LL;
                    } else {
                        if (f[0] <= 8100LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 8096LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        } else {
            if (f[3] <= 1021215LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[0] <= 930LL) {
            if (f[2] <= 445LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            if (f[2] <= 1027LL) {
                if (f[0] <= 1008LL) {
                    if (f[0] <= 997LL) {
                        if (f[3] <= 4747689LL) {
                            if (f[2] <= 999LL) {
                                return 14135733LL;
                            } else {
                                return 10510574LL;
                            }
                        } else {
                            if (f[3] <= 5906285LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 4662019LL) {
                            if (f[0] <= 999LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4687665LL) {
                                return 11472910LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[2] <= 904LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[0] <= 996LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_36(const int64_t *f) {
    if (f[2] <= 1181LL) {
        if (f[0] <= 815LL) {
            if (f[2] <= 290LL) {
                if (f[2] <= 231LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[3] <= 4458884LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[0] <= 994LL) {
                if (f[2] <= 1047LL) {
                    if (f[1] <= 4726621LL) {
                        if (f[0] <= 993LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4692275LL) {
                                return 13847778LL;
                            } else {
                                return 11656903LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4784119LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 4667085LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 4676678LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[2] <= 1009LL) {
                    if (f[3] <= 4658532LL) {
                        if (f[3] <= 4644492LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 1081LL) {
                                return 9281634LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 4687329LL) {
                            if (f[1] <= 4744620LL) {
                                return 11472910LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[3] <= 4692719LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[1] <= 1343LL) {
            if (f[1] <= 560LL) {
                return 3145728LL;
            } else {
                if (f[0] <= 8097LL) {
                    if (f[1] <= 913LL) {
                        if (f[3] <= 2293LL) {
                            if (f[1] <= 765LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 8071LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 2741LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[2] <= 8096LL) {
                if (f[0] <= 8079LL) {
                    if (f[0] <= 8078LL) {
                        if (f[2] <= 8078LL) {
                            if (f[2] <= 8065LL) {
                                return 7340032LL;
                            } else {
                                return 12263654LL;
                            }
                        } else {
                            if (f[1] <= 2472LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 7693LL) {
                        if (f[3] <= 5521LL) {
                            if (f[2] <= 8094LL) {
                                return 10510574LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[0] <= 8088LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 7530LL) {
                    if (f[1] <= 4853LL) {
                        if (f[2] <= 8102LL) {
                            if (f[2] <= 8097LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_37(const int64_t *f) {
    if (f[1] <= 3407651LL) {
        if (f[0] <= 1166LL) {
            if (f[3] <= 898195LL) {
                if (f[2] <= 235LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 113581LL) {
                        if (f[3] <= 178301LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[2] <= 408LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 2800LL) {
                    if (f[3] <= 2624LL) {
                        if (f[0] <= 8086LL) {
                            if (f[3] <= 2000LL) {
                                return 12391291LL;
                            } else {
                                return 11271018LL;
                            }
                        } else {
                            if (f[0] <= 8100LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 8089LL) {
                        if (f[2] <= 8071LL) {
                            if (f[3] <= 3161LL) {
                                return 8388608LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[0] <= 8109LL) {
                                return 13363785LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[2] <= 569LL) {
            if (f[0] <= 570LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 5348750LL) {
                if (f[3] <= 4702136LL) {
                    if (f[2] <= 993LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 5141716LL) {
                            if (f[3] <= 4654566LL) {
                                return 10510574LL;
                            } else {
                                return 14025253LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[3] <= 4731044LL) {
                        if (f[1] <= 5214370LL) {
                            if (f[2] <= 999LL) {
                                return 9281634LL;
                            } else {
                                return 8606075LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 5529413LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_38(const int64_t *f) {
    if (f[2] <= 6728LL) {
        if (f[1] <= 4716018LL) {
            if (f[1] <= 2460995LL) {
                if (f[3] <= 610172LL) {
                    if (f[0] <= 231LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 1025333LL) {
                        if (f[2] <= 346LL) {
                            if (f[3] <= 1021371LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 4735022LL) {
                    if (f[1] <= 4585620LL) {
                        if (f[1] <= 4567416LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 1002LL) {
                            if (f[1] <= 4679657LL) {
                                return 13585025LL;
                            } else {
                                return 11825935LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[0] <= 994LL) {
                        if (f[1] <= 4684606LL) {
                            if (f[3] <= 5041541LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 4699588LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        } else {
            if (f[2] <= 952LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 4681943LL) {
                    if (f[2] <= 994LL) {
                        if (f[1] <= 4722907LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 4731700LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[2] <= 995LL) {
                        if (f[1] <= 5558076LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[3] <= 8222608LL) {
            if (f[2] <= 8184LL) {
                if (f[3] <= 8350LL) {
                    if (f[1] <= 149574LL) {
                        if (f[2] <= 8076LL) {
                            if (f[2] <= 8068LL) {
                                return 10510574LL;
                            } else {
                                return 12835759LL;
                            }
                        } else {
                            if (f[1] <= 24307LL) {
                                return 13440158LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_39(const int64_t *f) {
    if (f[0] <= 6097LL) {
        if (f[3] <= 2498626LL) {
            if (f[1] <= 1016287LL) {
                if (f[3] <= 180192LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 1019280LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[3] <= 4584397LL) {
                if (f[3] <= 4446259LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[0] <= 1047LL) {
                    if (f[2] <= 1048LL) {
                        if (f[0] <= 998LL) {
                            if (f[3] <= 4672618LL) {
                                return 11982274LL;
                            } else {
                                return 14135733LL;
                            }
                        } else {
                            if (f[0] <= 999LL) {
                                return 8388608LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4671673LL) {
                            if (f[3] <= 5557674LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 4703960LL) {
                                return 9281634LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[1] <= 14392512LL) {
            if (f[3] <= 13378213LL) {
                if (f[1] <= 2139652LL) {
                    if (f[3] <= 723LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 1141LL) {
                            if (f[2] <= 8082LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8067LL) {
                                return 9780089LL;
                            } else {
                                return 14240680LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_40(const int64_t *f) {
    if (f[2] <= 720LL) {
        if (f[3] <= 4442017LL) {
            return 2097152LL;
        } else {
            return 2097152LL;
        }
    } else {
        if (f[1] <= 2310560LL) {
            if (f[2] <= 8067LL) {
                if (f[3] <= 2965LL) {
                    if (f[0] <= 8072LL) {
                        if (f[2] <= 8065LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 8073LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 36011LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[1] <= 2221517LL) {
                    if (f[1] <= 7513LL) {
                        if (f[0] <= 8104LL) {
                            if (f[2] <= 8113LL) {
                                return 14739355LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 3200LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            if (f[1] <= 11408452LL) {
                if (f[1] <= 4995351LL) {
                    if (f[0] <= 997LL) {
                        if (f[0] <= 994LL) {
                            if (f[2] <= 1014LL) {
                                return 13847778LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 4666060LL) {
                                return 7340032LL;
                            } else {
                                return 11656903LL;
                            }
                        }
                    } else {
                        if (f[2] <= 1076LL) {
                            if (f[0] <= 999LL) {
                                return 10178150LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[1] <= 5684780LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 5947821LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        }
    }
}

static inline int64_t iforest_tree_41(const int64_t *f) {
    if (f[2] <= 3930LL) {
        if (f[0] <= 1073LL) {
            if (f[3] <= 8598795LL) {
                if (f[2] <= 729LL) {
                    if (f[2] <= 408LL) {
                        if (f[1] <= 4221186LL) {
                            if (f[1] <= 812890LL) {
                                return 8388608LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[2] <= 1010LL) {
                        if (f[1] <= 6052595LL) {
                            if (f[0] <= 998LL) {
                                return 14698616LL;
                            } else {
                                return 11656903LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 4705848LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[3] <= 342701LL) {
            if (f[1] <= 1805LL) {
                if (f[0] <= 8082LL) {
                    if (f[1] <= 567LL) {
                        if (f[2] <= 8076LL) {
                            if (f[3] <= 1098LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 1406LL) {
                            if (f[2] <= 8067LL) {
                                return 7340032LL;
                            } else {
                                return 8606075LL;
                            }
                        } else {
                            if (f[1] <= 1599LL) {
                                return 8388608LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 8090LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 18014LL) {
                    if (f[0] <= 8110LL) {
                        if (f[3] <= 4516LL) {
                            if (f[1] <= 5401LL) {
                                return 13284521LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 4468LL) {
                                return 7340032LL;
                            } else {
                                return 10510574LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_42(const int64_t *f) {
    if (f[1] <= 4065370LL) {
        if (f[0] <= 7953LL) {
            if (f[0] <= 316LL) {
                if (f[2] <= 232LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 112899LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[1] <= 1020793LL) {
                    return 4194304LL;
                } else {
                    if (f[2] <= 346LL) {
                        if (f[1] <= 1023846LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[0] <= 8091LL) {
                if (f[1] <= 12084LL) {
                    if (f[0] <= 8066LL) {
                        if (f[3] <= 1518LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[2] <= 7879LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 5377LL) {
                                return 13967749LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[2] <= 8110LL) {
                    if (f[0] <= 8110LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 332898LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        if (f[0] <= 801LL) {
            if (f[1] <= 4593572LL) {
                if (f[0] <= 445LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 5473878LL) {
                if (f[3] <= 4739996LL) {
                    if (f[1] <= 7184854LL) {
                        if (f[2] <= 999LL) {
                            if (f[1] <= 6371607LL) {
                                return 15004300LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4718381LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 4987324LL) {
                    if (f[1] <= 4703687LL) {
                        if (f[3] <= 5553317LL) {
                            if (f[1] <= 4699231LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 4721650LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_43(const int64_t *f) {
    if (f[0] <= 6845LL) {
        if (f[1] <= 5028932LL) {
            if (f[2] <= 9LL) {
                return 3145728LL;
            } else {
                if (f[1] <= 3745724LL) {
                    return 4194304LL;
                } else {
                    if (f[1] <= 4657866LL) {
                        if (f[3] <= 4594618LL) {
                            return 6291456LL;
                        } else {
                            if (f[0] <= 809LL) {
                                return 7340032LL;
                            } else {
                                return 11047311LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4727934LL) {
                            if (f[1] <= 4697299LL) {
                                return 14025253LL;
                            } else {
                                return 10510574LL;
                            }
                        } else {
                            if (f[0] <= 999LL) {
                                return 8388608LL;
                            } else {
                                return 9281634LL;
                            }
                        }
                    }
                }
            }
        } else {
            if (f[3] <= 5231103LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[3] <= 6554LL) {
            if (f[1] <= 1990LL) {
                if (f[1] <= 1132LL) {
                    if (f[1] <= 451LL) {
                        if (f[2] <= 8099LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 501LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 8065LL) {
                                return 7340032LL;
                            } else {
                                return 9780089LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 1284LL) {
                        if (f[1] <= 1220LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 2995LL) {
                            if (f[0] <= 8068LL) {
                                return 9281634LL;
                            } else {
                                return 10796402LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[0] <= 8070LL) {
                    if (f[0] <= 8068LL) {
                        if (f[3] <= 3100LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 1219LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 1941LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 5260LL) {
                        if (f[3] <= 4372LL) {
                            if (f[3] <= 1993LL) {
                                return 8388608LL;
                            } else {
                                return 12391291LL;
                            }
                        } else {
                            if (f[0] <= 8091LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 2020LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 8103LL) {
                                return 10796402LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_44(const int64_t *f) {
    if (f[0] <= 8425LL) {
        if (f[2] <= 2327LL) {
            if (f[2] <= 699LL) {
                if (f[3] <= 2769573LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 4444419LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[0] <= 1076LL) {
                    if (f[0] <= 997LL) {
                        if (f[1] <= 5145948LL) {
                            if (f[3] <= 5440557LL) {
                                return 14436013LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[3] <= 4671225LL) {
                            if (f[3] <= 4660229LL) {
                                return 7340032LL;
                            } else {
                                return 10178150LL;
                            }
                        } else {
                            if (f[1] <= 4713957LL) {
                                return 7340032LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    }
                } else {
                    if (f[3] <= 4694781LL) {
                        if (f[1] <= 5541552LL) {
                            if (f[1] <= 5540559LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4677397LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[0] <= 8083LL) {
                if (f[1] <= 5731LL) {
                    if (f[3] <= 4679LL) {
                        if (f[0] <= 8066LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 4510LL) {
                                return 13967749LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8076LL) {
                            if (f[1] <= 3526LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[0] <= 8078LL) {
                        if (f[1] <= 9863LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[3] <= 2883LL) {
                    if (f[3] <= 1815LL) {
                        if (f[1] <= 2281LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[1] <= 3012LL) {
                            if (f[0] <= 8099LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    if (f[0] <= 8124LL) {
                        if (f[3] <= 6010LL) {
                            if (f[0] <= 8095LL) {
                                return 9780089LL;
                            } else {
                                return 8606075LL;
                            }
                        } else {
                            if (f[3] <= 8445LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        }
    } else {
        return 1048576LL;
    }
}

static inline int64_t iforest_tree_45(const int64_t *f) {
    if (f[0] <= 6427LL) {
        if (f[2] <= 886LL) {
            if (f[0] <= 299LL) {
                return 3145728LL;
            } else {
                if (f[3] <= 3590142LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 4444384LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            if (f[3] <= 7100782LL) {
                if (f[2] <= 1017LL) {
                    if (f[0] <= 1045LL) {
                        if (f[3] <= 4418702LL) {
                            if (f[0] <= 1003LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 4700344LL) {
                                return 14527252LL;
                            } else {
                                return 12127703LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 5552018LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[1] <= 4720392LL) {
                    return 4194304LL;
                } else {
                    return 4194304LL;
                }
            }
        }
    } else {
        if (f[0] <= 8197LL) {
            if (f[1] <= 48650LL) {
                if (f[1] <= 17682LL) {
                    if (f[0] <= 8077LL) {
                        if (f[0] <= 8070LL) {
                            if (f[2] <= 8080LL) {
                                return 10796402LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            if (f[0] <= 8073LL) {
                                return 10796402LL;
                            } else {
                                return 11656903LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8094LL) {
                            if (f[3] <= 275904LL) {
                                return 12263654LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[2] <= 8102LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 8739535LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        }
    }
}

static inline int64_t iforest_tree_46(const int64_t *f) {
    if (f[3] <= 693935LL) {
        if (f[3] <= 115959LL) {
            if (f[3] <= 28579LL) {
                if (f[2] <= 8073LL) {
                    if (f[1] <= 5152LL) {
                        if (f[0] <= 8067LL) {
                            if (f[3] <= 1041LL) {
                                return 7340032LL;
                            } else {
                                return 9281634LL;
                            }
                        } else {
                            if (f[1] <= 811LL) {
                                return 7340032LL;
                            } else {
                                return 12263654LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 2942LL) {
                        if (f[3] <= 1261LL) {
                            if (f[0] <= 8077LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[0] <= 8076LL) {
                                return 10510574LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        if (f[2] <= 8094LL) {
                            if (f[2] <= 8093LL) {
                                return 12127703LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 7643LL) {
                                return 10796402LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            } else {
                return 3145728LL;
            }
        } else {
            if (f[1] <= 112499LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        }
    } else {
        if (f[2] <= 829LL) {
            if (f[0] <= 405LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            if (f[3] <= 5128650LL) {
                if (f[1] <= 5480694LL) {
                    if (f[1] <= 4911850LL) {
                        if (f[2] <= 997LL) {
                            if (f[2] <= 994LL) {
                                return 13908622LL;
                            } else {
                                return 10178150LL;
                            }
                        } else {
                            if (f[2] <= 1003LL) {
                                return 11472910LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[1] <= 5791285LL) {
                        if (f[3] <= 4718729LL) {
                            if (f[1] <= 5550963LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 994LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[1] <= 5463861LL) {
                    if (f[0] <= 997LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

static inline int64_t iforest_tree_47(const int64_t *f) {
    if (f[3] <= 688001LL) {
        if (f[3] <= 14967LL) {
            if (f[1] <= 13175LL) {
                if (f[3] <= 7614LL) {
                    if (f[0] <= 8097LL) {
                        if (f[1] <= 4942LL) {
                            if (f[3] <= 1644LL) {
                                return 12127703LL;
                            } else {
                                return 14527252LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[2] <= 8106LL) {
                            if (f[2] <= 8103LL) {
                                return 8606075LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[2] <= 1027LL) {
            if (f[1] <= 4847620LL) {
                if (f[0] <= 996LL) {
                    if (f[2] <= 976LL) {
                        return 5242880LL;
                    } else {
                        if (f[3] <= 4590454LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4635432LL) {
                                return 7340032LL;
                            } else {
                                return 13908622LL;
                            }
                        }
                    }
                } else {
                    if (f[1] <= 4735037LL) {
                        if (f[0] <= 999LL) {
                            return 6291456LL;
                        } else {
                            if (f[2] <= 994LL) {
                                return 9780089LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[0] <= 999LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            } else {
                if (f[3] <= 4644959LL) {
                    return 4194304LL;
                } else {
                    if (f[0] <= 1038LL) {
                        return 5242880LL;
                    } else {
                        if (f[1] <= 5543314LL) {
                            return 6291456LL;
                        } else {
                            if (f[3] <= 4675181LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                }
            }
        } else {
            if (f[0] <= 994LL) {
                if (f[3] <= 5544121LL) {
                    if (f[1] <= 4677767LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                return 3145728LL;
            }
        }
    }
}

static inline int64_t iforest_tree_48(const int64_t *f) {
    if (f[0] <= 1253LL) {
        if (f[3] <= 5314888LL) {
            if (f[2] <= 395LL) {
                if (f[2] <= 234LL) {
                    if (f[3] <= 114623LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    return 4194304LL;
                }
            } else {
                if (f[1] <= 5929818LL) {
                    if (f[2] <= 672LL) {
                        if (f[3] <= 4441011LL) {
                            return 6291456LL;
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        if (f[0] <= 1039LL) {
                            if (f[1] <= 4724697LL) {
                                return 14779317LL;
                            } else {
                                return 11271018LL;
                            }
                        } else {
                            if (f[3] <= 4651466LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[3] <= 13924LL) {
            if (f[0] <= 8097LL) {
                if (f[3] <= 1906LL) {
                    if (f[1] <= 3612LL) {
                        if (f[1] <= 3357LL) {
                            if (f[0] <= 8061LL) {
                                return 7340032LL;
                            } else {
                                return 10510574LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[0] <= 8096LL) {
                        if (f[3] <= 5082LL) {
                            if (f[1] <= 1429LL) {
                                return 8388608LL;
                            } else {
                                return 13785114LL;
                            }
                        } else {
                            if (f[0] <= 8082LL) {
                                return 7340032LL;
                            } else {
                                return 8606075LL;
                            }
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[2] <= 8079LL) {
                    return 4194304LL;
                } else {
                    if (f[3] <= 7130LL) {
                        if (f[1] <= 8072LL) {
                            if (f[2] <= 8094LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    } else {
                        return 5242880LL;
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    }
}

static inline int64_t iforest_tree_49(const int64_t *f) {
    if (f[3] <= 4160397LL) {
        if (f[1] <= 748363LL) {
            if (f[2] <= 6965LL) {
                if (f[0] <= 228LL) {
                    if (f[1] <= 113053LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                } else {
                    if (f[3] <= 113644LL) {
                        return 5242880LL;
                    } else {
                        return 5242880LL;
                    }
                }
            } else {
                if (f[1] <= 1084LL) {
                    if (f[3] <= 1073LL) {
                        if (f[1] <= 794LL) {
                            if (f[3] <= 859LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[3] <= 749LL) {
                                return 7340032LL;
                            } else {
                                return 8388608LL;
                            }
                        }
                    } else {
                        if (f[0] <= 8066LL) {
                            return 6291456LL;
                        } else {
                            if (f[1] <= 766LL) {
                                return 8388608LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    }
                } else {
                    if (f[0] <= 8093LL) {
                        if (f[1] <= 5921LL) {
                            if (f[3] <= 7337LL) {
                                return 14081221LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            if (f[1] <= 6127LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        }
                    } else {
                        if (f[3] <= 5664LL) {
                            if (f[1] <= 5759LL) {
                                return 8606075LL;
                            } else {
                                return 8388608LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                }
            }
        } else {
            return 2097152LL;
        }
    } else {
        if (f[2] <= 703LL) {
            if (f[2] <= 444LL) {
                return 3145728LL;
            } else {
                return 3145728LL;
            }
        } else {
            if (f[1] <= 4638591LL) {
                return 3145728LL;
            } else {
                if (f[0] <= 4399LL) {
                    if (f[2] <= 1011LL) {
                        if (f[1] <= 4712203LL) {
                            if (f[2] <= 995LL) {
                                return 13967749LL;
                            } else {
                                return 11982274LL;
                            }
                        } else {
                            if (f[2] <= 985LL) {
                                return 7340032LL;
                            } else {
                                return 11047311LL;
                            }
                        }
                    } else {
                        if (f[1] <= 4680545LL) {
                            if (f[1] <= 4671772LL) {
                                return 7340032LL;
                            } else {
                                return 7340032LL;
                            }
                        } else {
                            return 6291456LL;
                        }
                    }
                } else {
                    return 4194304LL;
                }
            }
        }
    }
}

// árvores 0 a 16 (tail call 1)
static inline int64_t iforest_parte1(const int64_t *f) {
    return iforest_tree_0(f) + iforest_tree_1(f) + iforest_tree_2(f) + iforest_tree_3(f) + iforest_tree_4(f) + iforest_tree_5(f) + iforest_tree_6(f) + iforest_tree_7(f) + iforest_tree_8(f) + iforest_tree_9(f) + iforest_tree_10(f) + iforest_tree_11(f) + iforest_tree_12(f) + iforest_tree_13(f) + iforest_tree_14(f) + iforest_tree_15(f) + iforest_tree_16(f);
}

// árvores 17 a 33 (tail call 2)
static inline int64_t iforest_parte2(const int64_t *f) {
    return iforest_tree_17(f) + iforest_tree_18(f) + iforest_tree_19(f) + iforest_tree_20(f) + iforest_tree_21(f) + iforest_tree_22(f) + iforest_tree_23(f) + iforest_tree_24(f) + iforest_tree_25(f) + iforest_tree_26(f) + iforest_tree_27(f) + iforest_tree_28(f) + iforest_tree_29(f) + iforest_tree_30(f) + iforest_tree_31(f) + iforest_tree_32(f) + iforest_tree_33(f);
}

// árvores 34 a 49 (tail call 3)
static inline int64_t iforest_parte3(const int64_t *f) {
    return iforest_tree_34(f) + iforest_tree_35(f) + iforest_tree_36(f) + iforest_tree_37(f) + iforest_tree_38(f) + iforest_tree_39(f) + iforest_tree_40(f) + iforest_tree_41(f) + iforest_tree_42(f) + iforest_tree_43(f) + iforest_tree_44(f) + iforest_tree_45(f) + iforest_tree_46(f) + iforest_tree_47(f) + iforest_tree_48(f) + iforest_tree_49(f);
}

// Uso no kernel: IFOREST_PARTEn(f, acc) soma uma árvore por vez em acc (lvalue na memória do mapa).
#define IF_BARREIRA() asm volatile("" ::: "memory")

#define IFOREST_PARTE1(f, acc) do { \
    (acc) += iforest_tree_0(f); IF_BARREIRA(); \
    (acc) += iforest_tree_1(f); IF_BARREIRA(); \
    (acc) += iforest_tree_2(f); IF_BARREIRA(); \
    (acc) += iforest_tree_3(f); IF_BARREIRA(); \
    (acc) += iforest_tree_4(f); IF_BARREIRA(); \
    (acc) += iforest_tree_5(f); IF_BARREIRA(); \
    (acc) += iforest_tree_6(f); IF_BARREIRA(); \
    (acc) += iforest_tree_7(f); IF_BARREIRA(); \
    (acc) += iforest_tree_8(f); IF_BARREIRA(); \
    (acc) += iforest_tree_9(f); IF_BARREIRA(); \
    (acc) += iforest_tree_10(f); IF_BARREIRA(); \
    (acc) += iforest_tree_11(f); IF_BARREIRA(); \
    (acc) += iforest_tree_12(f); IF_BARREIRA(); \
    (acc) += iforest_tree_13(f); IF_BARREIRA(); \
    (acc) += iforest_tree_14(f); IF_BARREIRA(); \
    (acc) += iforest_tree_15(f); IF_BARREIRA(); \
    (acc) += iforest_tree_16(f); IF_BARREIRA(); \
} while (0)

#define IFOREST_PARTE2(f, acc) do { \
    (acc) += iforest_tree_17(f); IF_BARREIRA(); \
    (acc) += iforest_tree_18(f); IF_BARREIRA(); \
    (acc) += iforest_tree_19(f); IF_BARREIRA(); \
    (acc) += iforest_tree_20(f); IF_BARREIRA(); \
    (acc) += iforest_tree_21(f); IF_BARREIRA(); \
    (acc) += iforest_tree_22(f); IF_BARREIRA(); \
    (acc) += iforest_tree_23(f); IF_BARREIRA(); \
    (acc) += iforest_tree_24(f); IF_BARREIRA(); \
    (acc) += iforest_tree_25(f); IF_BARREIRA(); \
    (acc) += iforest_tree_26(f); IF_BARREIRA(); \
    (acc) += iforest_tree_27(f); IF_BARREIRA(); \
    (acc) += iforest_tree_28(f); IF_BARREIRA(); \
    (acc) += iforest_tree_29(f); IF_BARREIRA(); \
    (acc) += iforest_tree_30(f); IF_BARREIRA(); \
    (acc) += iforest_tree_31(f); IF_BARREIRA(); \
    (acc) += iforest_tree_32(f); IF_BARREIRA(); \
    (acc) += iforest_tree_33(f); IF_BARREIRA(); \
} while (0)

#define IFOREST_PARTE3(f, acc) do { \
    (acc) += iforest_tree_34(f); IF_BARREIRA(); \
    (acc) += iforest_tree_35(f); IF_BARREIRA(); \
    (acc) += iforest_tree_36(f); IF_BARREIRA(); \
    (acc) += iforest_tree_37(f); IF_BARREIRA(); \
    (acc) += iforest_tree_38(f); IF_BARREIRA(); \
    (acc) += iforest_tree_39(f); IF_BARREIRA(); \
    (acc) += iforest_tree_40(f); IF_BARREIRA(); \
    (acc) += iforest_tree_41(f); IF_BARREIRA(); \
    (acc) += iforest_tree_42(f); IF_BARREIRA(); \
    (acc) += iforest_tree_43(f); IF_BARREIRA(); \
    (acc) += iforest_tree_44(f); IF_BARREIRA(); \
    (acc) += iforest_tree_45(f); IF_BARREIRA(); \
    (acc) += iforest_tree_46(f); IF_BARREIRA(); \
    (acc) += iforest_tree_47(f); IF_BARREIRA(); \
    (acc) += iforest_tree_48(f); IF_BARREIRA(); \
    (acc) += iforest_tree_49(f); IF_BARREIRA(); \
} while (0)